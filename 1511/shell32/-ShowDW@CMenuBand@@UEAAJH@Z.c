/*
 * XREFs of ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18011CE60
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18011D410 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18011CBB8 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18011D024 (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18011D6F4 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180120128 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x180544E24 (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 */

__int64 __fastcall CMenuBand::ShowDW(CMenuBand *this, int a2)
{
  struct CMBMsgFilter *MessageFilter; // rbx
  char *v6; // rsi
  int v7; // eax
  unsigned int v8; // r15d
  HWND v9; // rcx
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // r14
  unsigned int v13; // eax
  int v14; // eax
  __int64 v15; // rax
  HWND v16; // rcx
  __int64 v17; // rcx

  MessageFilter = GetMessageFilter();
  if ( ((*((_DWORD *)this + 80) >> 17) & 1) == (a2 != 0) )
    return 0LL;
  if ( a2 )
  {
    v6 = (char *)this - 16;
    v7 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 1u, 0LL, 0LL);
    *((_DWORD *)this + 80) &= ~0x40000u;
    *((_DWORD *)this + 80) |= 0x20000u;
    v8 = v7;
    CMenuBand::_GetFontMetrics((CMenuBand *)((char *)this - 16));
    if ( (*((_BYTE *)this + 320) & 1) != 0 )
    {
      *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) = v6;
      CMBMsgFilter::SetContext((void **)MessageFilter, (char *)this - 16, 1);
      if ( *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      v9 = (HWND)*((_QWORD *)this + 30);
      if ( v9 && (*((_BYTE *)this + 322) & 1) != 0 )
        SetForegroundWindow(v9);
      v10 = *((_DWORD *)this + 72);
      if ( (v10 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(1u);
      }
      else if ( (v10 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 1, 1);
        *((_QWORD *)MessageFilter + 67) = v6;
      }
      if ( (*((_DWORD *)this + 72) & 0x40000) != 0 )
        *((_DWORD *)MessageFilter + 130) |= 0x80u;
      if ( !*(_QWORD *)(*((_QWORD *)this + 32) + 16LL) )
        SHCoCreateInstance(
          0LL,
          &CLSID_FadeTask,
          0LL,
          &GUID_fadb55b4_d382_4fc4_81d7_abb325c7f12a,
          (void **)(*((_QWORD *)this + 32) + 16LL));
    }
  }
  else
  {
    v13 = *((_DWORD *)this + 80) & 0xFFFDFFFF;
    *((_DWORD *)this + 80) = v13;
    if ( (v13 & 1) != 0 )
    {
      v14 = *((_DWORD *)this + 72);
      if ( (v14 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(2u);
      }
      else if ( (v14 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 0, 1);
        *((_QWORD *)MessageFilter + 67) = (char *)this - 16;
      }
    }
    if ( (*((_DWORD *)this + 80) & 0x2000001) != 0 )
    {
      v15 = *((_QWORD *)this + 32);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 72) &= ~2u;
        *(_DWORD *)(*((_QWORD *)this + 32) + 72LL) &= ~1u;
        *(_BYTE *)(*((_QWORD *)this + 32) + 8LL) = 0;
      }
    }
    v8 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 3u, 0LL, 0LL);
  }
  v11 = *((_QWORD *)this + 24);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(
      *((_QWORD *)this + 24),
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v12 = *((_QWORD *)this + 23);
  if ( v12 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v12 + 64LL))(
      *((_QWORD *)this + 23),
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  if ( (*((_BYTE *)this + 323) & 1) != 0 )
  {
    v16 = (HWND)*((_QWORD *)this + 32);
    if ( v16 )
      v16 = (HWND)*((_QWORD *)v16 + 4);
    if ( !v16 )
    {
      v17 = *((_QWORD *)this + 23);
      if ( !v17 )
      {
LABEL_39:
        *((_DWORD *)this + 80) &= ~0x1000000u;
        goto LABEL_22;
      }
      v16 = *(HWND *)(v17 + 16);
    }
    PostMessageW(v16, g_nMBPopupOpen, *((int *)this + 33), 65537LL);
    goto LABEL_39;
  }
LABEL_22:
  *((_DWORD *)this + 80) &= ~0x80000u;
  return v8;
}
