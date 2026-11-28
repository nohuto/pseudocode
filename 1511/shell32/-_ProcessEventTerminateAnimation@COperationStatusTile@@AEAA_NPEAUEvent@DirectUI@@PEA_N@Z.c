/*
 * XREFs of ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z @ 0x18036A898
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035FD70 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18003AAB0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x18035D348 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z @ 0x18035DD48 (-IsAnimationElement@@YA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x180361E00 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ @ 0x180454478 (-IsTileAnimationAllowed@CopyTileAnimationUtils@@YA_NXZ.c)
 */

char __fastcall COperationStatusTile::_ProcessEventTerminateAnimation(
        COperationStatusTile *this,
        struct DirectUI::Event *a2,
        bool *a3)
{
  bool v6; // bl
  char v7; // bp
  char v8; // r15
  __int64 *v9; // r14
  __int64 v10; // rax
  __int64 v11; // rax
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  CopyTileAnimationUtils *v18; // rcx
  __int64 (__fastcall *v20)(char *); // [rsp+20h] [rbp-48h] BYREF
  COperationStatusTile *v21; // [rsp+28h] [rbp-40h] BYREF
  __int64 (*v22)(void); // [rsp+70h] [rbp+8h] BYREF
  __int64 (__fastcall *v23)(char *); // [rsp+80h] [rbp+18h] BYREF
  __int64 (*v24)(void); // [rsp+88h] [rbp+20h] BYREF

  v21 = this;
  _InterlockedAdd((volatile signed __int32 *)this + 16, 1u);
  v6 = 0;
  v7 = 0;
  if ( !**((_QWORD **)this + 65) )
    goto LABEL_30;
  v8 = 0;
  if ( IsAnimationElement(*(struct DirectUI::Element **)a2) )
  {
    v22 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v22) )
      goto LABEL_29;
  }
  v9 = (__int64 *)((char *)a2 + 8);
  v23 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
  if ( operator==((_QWORD *)a2 + 1, &v23) )
    goto LABEL_29;
  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v10 = *v9;
    if ( *v9 == InterruptButton::InterruptClick )
      goto LABEL_29;
    if ( v10 == ConflictItemTile::InterruptClick )
      goto LABEL_29;
    if ( v10 == ConflictItemTile::LaunchDialog )
      goto LABEL_29;
    v24 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v24) )
      goto LABEL_29;
  }
  v11 = *v9;
  if ( *v9 == NotifyTileChangingFocusUID )
  {
    v12 = *(_QWORD *)a2 != *((_QWORD *)this + 19);
    goto LABEL_12;
  }
  if ( v11 == NotifyTileLostFocusUID )
  {
    v13 = *((_DWORD *)this + 52);
    *((_BYTE *)a2 + 52) = 1;
    *((_DWORD *)a2 + 12) = v13;
    v14 = *((_QWORD *)this + 65);
    v15 = *(_QWORD *)(v14 + 8);
    if ( v15 )
    {
      *(_BYTE *)(v15 + 96) = 0;
      *(_QWORD *)(*(_QWORD *)(v14 + 8) + 88LL) = 0LL;
    }
    v7 = 1;
    goto LABEL_30;
  }
  if ( v11 == NotifyTileReceivedFocusUID )
  {
    if ( *((_BYTE *)a2 + 40) || ((*((_DWORD *)a2 + 11) - 13) & 0xFFFFFFFD) != 0 )
    {
      v16 = *((_QWORD *)a2 + 4);
      v17 = *(_QWORD *)(*((_QWORD *)this + 65) + 8LL);
      if ( v17 )
      {
        if ( v16 && (!*(_BYTE *)(v17 + 96) || *(_QWORD *)(v17 + 88) != v16) )
          v8 = 1;
      }
    }
    v12 = v8 == 0;
LABEL_12:
    v7 = 1;
    if ( v12 )
      goto LABEL_30;
    goto LABEL_29;
  }
  v20 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
  if ( operator==((_QWORD *)a2 + 1, &v20) && !CopyTileAnimationUtils::IsTileAnimationAllowed(v18) )
LABEL_29:
    v6 = COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v21);
LABEL_30:
  *a3 = v6;
  COperationStatusTile::Release(this);
  return v7;
}
