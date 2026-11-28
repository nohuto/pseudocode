/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x1802AEDE8
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802A3DC0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180019F6C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A1194 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x1802A1DDC (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802A5BE0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1803D3784 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        bool *a3)
{
  _QWORD *v5; // rax
  char v6; // bl
  char v7; // bp
  bool v8; // r13
  unsigned int v9; // r12d
  bool v10; // r14
  __int64 v11; // rdx
  __int64 *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  bool v18; // al
  CopyTileAnimationUtils *v19; // rcx
  __int64 (__fastcall *v21)(char *); // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall *v22)(char *); // [rsp+28h] [rbp-50h] BYREF
  COperationStatusTile *v23; // [rsp+30h] [rbp-48h] BYREF
  __int64 (__fastcall *v24)(char *); // [rsp+80h] [rbp+8h] BYREF
  bool *v25; // [rsp+90h] [rbp+18h]
  __int64 (__fastcall *v26)(char *); // [rsp+98h] [rbp+20h] BYREF

  v25 = a3;
  v23 = this;
  _InterlockedAdd((volatile signed __int32 *)this + 16, 1u);
  v5 = (_QWORD *)*((_QWORD *)this + 66);
  v6 = 0;
  v7 = 0;
  v8 = *v5 != 0LL;
  if ( !*v5 )
    goto LABEL_32;
  v9 = 3;
  v10 = 0;
  if ( IsAnimationElement(*a2)
    && (v24 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v24))
    || (v12 = (__int64 *)(a2 + 1),
        v26 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate,
        operator==(a2 + 1, &v26))
    || *((_DWORD *)a2 + 5) == 2
    && ((v13 = *v12, *v12 == InterruptButton::InterruptClick)
     || v13 == ConflictItemTile::InterruptClick
     || v13 == ConflictItemTile::LaunchDialog
     || (v21 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v21))) )
  {
LABEL_31:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v23, v11, v9);
    goto LABEL_32;
  }
  v14 = *v12;
  if ( *v12 == NotifyTileChangingFocusUID )
  {
    v7 = 1;
    if ( *a2 != *((struct DirectUI::Element **)this + 19) )
      goto LABEL_32;
    goto LABEL_31;
  }
  if ( v14 == NotifyTileLostFocusUID )
  {
    *((_DWORD *)a2 + 12) = *((_DWORD *)this + 54);
    *((_BYTE *)a2 + 52) = v8;
    v15 = *((_QWORD *)this + 66);
    v16 = *(_QWORD *)(v15 + 8);
    if ( v16 )
    {
      *(_BYTE *)(v16 + 96) = 0;
      *(_QWORD *)(*(_QWORD *)(v15 + 8) + 88LL) = 0LL;
    }
    v7 = 1;
    goto LABEL_32;
  }
  if ( v14 != NotifyTileReceivedFocusUID )
  {
    v22 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( !operator==(a2 + 1, &v22) || CopyTileAnimationUtils::IsTileAnimationAllowed(v19) )
      goto LABEL_32;
    v9 = 5;
    goto LABEL_31;
  }
  if ( *((_BYTE *)a2 + 40) || ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) != 0 )
  {
    v11 = (__int64)a2[4];
    v17 = *(_QWORD *)(*((_QWORD *)this + 66) + 8LL);
    if ( v17 )
    {
      if ( v11 )
      {
        if ( *(_BYTE *)(v17 + 96) )
          v18 = *(_QWORD *)(v17 + 88) != v11;
        else
          v18 = 1;
        v10 = v18;
      }
    }
  }
  v7 = 1;
  if ( v10 )
    goto LABEL_31;
LABEL_32:
  *v25 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
