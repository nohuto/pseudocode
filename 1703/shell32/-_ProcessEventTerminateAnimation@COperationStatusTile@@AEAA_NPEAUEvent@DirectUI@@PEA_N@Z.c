/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x1802B1EB0
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802A7700 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18001054C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A4B34 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x1802A572C (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802A95B0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x1803CFFA8 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Element **a2,
        bool *a3)
{
  _QWORD *v5; // rax
  char v6; // bl
  char v7; // r14
  bool v8; // r13
  unsigned int v9; // r12d
  bool v10; // bp
  __int64 v11; // rdx
  __int64 *v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  bool v15; // zf
  __int64 v16; // rax
  __int64 v17; // rcx
  struct DirectUI::Element *v18; // rdx
  __int64 v19; // rcx
  bool v20; // al
  CopyTileAnimationUtils *v21; // rcx
  __int64 (__fastcall *v23)(char *); // [rsp+20h] [rbp-58h] BYREF
  __int64 (__fastcall *v24)(char *); // [rsp+28h] [rbp-50h] BYREF
  COperationStatusTile *v25; // [rsp+30h] [rbp-48h] BYREF
  __int64 (__fastcall *v26)(char *); // [rsp+80h] [rbp+8h] BYREF
  bool *v27; // [rsp+90h] [rbp+18h]
  __int64 (__fastcall *v28)(char *); // [rsp+98h] [rbp+20h] BYREF

  v27 = a3;
  v25 = this;
  _InterlockedAdd((volatile signed __int32 *)this + 16, 1u);
  v5 = (_QWORD *)*((_QWORD *)this + 65);
  v6 = 0;
  v7 = 0;
  v8 = *v5 != 0LL;
  if ( !*v5 )
    goto LABEL_33;
  v9 = 3;
  v10 = 0;
  if ( IsAnimationElement(*a2)
    && (v26 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v26))
    || (v12 = (__int64 *)(a2 + 1),
        v28 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate,
        operator==(a2 + 1, &v28))
    || *((_DWORD *)a2 + 5) == 2
    && ((v13 = *v12, *v12 == InterruptButton::InterruptClick)
     || v13 == ConflictItemTile::InterruptClick
     || v13 == ConflictItemTile::LaunchDialog
     || (v23 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click, operator==(a2 + 1, &v23))) )
  {
LABEL_32:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v25, v11, v9);
    goto LABEL_33;
  }
  v14 = *v12;
  if ( *v12 == NotifyTileChangingFocusUID )
  {
    v11 = 1LL;
    v15 = *a2 != *((struct DirectUI::Element **)this + 19);
    goto LABEL_12;
  }
  if ( v14 == NotifyTileLostFocusUID )
  {
    *((_DWORD *)a2 + 12) = *((_DWORD *)this + 52);
    *((_BYTE *)a2 + 52) = v8;
    v16 = *((_QWORD *)this + 65);
    v17 = *(_QWORD *)(v16 + 8);
    if ( v17 )
    {
      *(_BYTE *)(v17 + 96) = 0;
      *(_QWORD *)(*(_QWORD *)(v16 + 8) + 88LL) = 0LL;
    }
    v7 = 1;
    goto LABEL_33;
  }
  if ( v14 == NotifyTileReceivedFocusUID )
  {
    if ( (*((_BYTE *)a2 + 40) || ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) != 0)
      && (v18 = a2[4], (v19 = *(_QWORD *)(*((_QWORD *)this + 65) + 8LL)) != 0)
      && v18 )
    {
      if ( *(_BYTE *)(v19 + 96) )
      {
        v15 = *(_QWORD *)(v19 + 88) == (_QWORD)v18;
        v11 = 1LL;
        v20 = !v15;
      }
      else
      {
        v11 = 1LL;
        v20 = 1;
      }
      v10 = v20;
    }
    else
    {
      v11 = 1LL;
    }
    v15 = !v10;
LABEL_12:
    v7 = 1;
    if ( v15 )
      goto LABEL_33;
    goto LABEL_32;
  }
  v24 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
  if ( operator==(a2 + 1, &v24) && !CopyTileAnimationUtils::IsTileAnimationAllowed(v21) )
  {
    v9 = 5;
    goto LABEL_32;
  }
LABEL_33:
  *v27 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
