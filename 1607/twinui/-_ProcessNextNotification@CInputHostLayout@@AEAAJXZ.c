/*
 * XREFs of ?_ProcessNextNotification@CInputHostLayout@@AEAAJXZ @ 0x1803D9AC0
 * Callers:
 *     ?_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1803DA4C0 (-_s_ProcessNotificationQueue@CInputHostLayout@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnknown@@@Z @ 0x1803DA3D8 (-_SubmitWindowNotificationTask@CInputHostLayout@@AEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@PEAUIUnkno.c)
 *     Template_pdddd @ 0x1803DA5F8 (Template_pdddd.c)
 */

__int64 __fastcall CInputHostLayout::_ProcessNextNotification(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rsi
  __int128 *Ptr; // rax
  char *v4; // r8
  HRESULT v5; // edi
  char *v6; // r8
  int v7; // r14d
  unsigned __int64 v8; // rsi
  _QWORD *v9; // r12
  size_t v10; // rax
  unsigned __int64 i; // r14
  __int64 v12; // rcx
  unsigned __int64 j; // r15
  int v14; // ecx
  __int64 v15; // rcx
  __int128 v17; // [rsp+40h] [rbp-19h]
  __int128 v18; // [rsp+50h] [rbp-9h]
  tagMSG Msg; // [rsp+60h] [rbp+7h] BYREF
  LONG pcRef; // [rsp+C0h] [rbp+67h] BYREF
  IUnknown *ppunk; // [rsp+C8h] [rbp+6Fh] BYREF

  v1 = this + 33;
  AcquireSRWLockExclusive(this + 33);
  Ptr = (__int128 *)this[34].Ptr;
  v4 = (char *)this[35].Ptr;
  v17 = *Ptr;
  v18 = Ptr[1];
  if ( v4 )
  {
    v6 = v4 - 1;
    if ( v6 )
      memmove(Ptr, Ptr + 2, 32LL * (_QWORD)v6);
    --this[35].Ptr;
    v5 = 0;
  }
  else
  {
    v5 = -2147316575;
  }
  ReleaseSRWLockExclusive(v1);
  if ( v5 >= 0 )
  {
    pcRef = 0;
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&ppunk);
    v5 = SHCreateThreadRef(&pcRef, &ppunk);
    if ( v5 >= 0 )
    {
      if ( HIDWORD(v17) == 1 )
      {
        v7 = DWORD2(v17);
        CInputHostLayout::_SubmitWindowNotificationTask(this, v17, DWORD2(v17), ppunk);
      }
      else
      {
        AcquireSRWLockExclusive(this + 28);
        v8 = (unsigned __int64)this[30].Ptr;
        v9 = 0LL;
        if ( v8 )
        {
          v10 = 8 * v8;
          if ( !is_mul_ok(v8, 8uLL) )
            v10 = -1LL;
          v9 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
          if ( v9 )
          {
            v5 = 0;
            for ( i = 0LL; i < v8; ++i )
            {
              v12 = *((_QWORD *)this[29].Ptr + i);
              v9[i] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
            }
          }
          else
          {
            v5 = -2147467259;
          }
        }
        ReleaseSRWLockExclusive(this + 28);
        v7 = DWORD2(v17);
        if ( v5 >= 0 )
        {
          for ( j = 0LL; j < v8; ++j )
            CInputHostLayout::_SubmitWindowNotificationTask(this, v9[j], DWORD2(v17), ppunk);
        }
        operator delete(v9);
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&ppunk);
      while ( pcRef > 0 )
        GetMessageW(&Msg, HWND_MESSAGE|0x2LL, 0, 0);
      if ( v7 == 1 )
      {
        if ( HIDWORD(v17) == 1 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            Template_pdddd(
              v14,
              (unsigned int)&ImmersiveShell_InputHost_Showing_Stop,
              v17,
              v18,
              SBYTE4(v18),
              SBYTE8(v18),
              SBYTE12(v18));
          v15 = 15LL;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_InputHost_Hiding_Stop);
          v15 = 17LL;
        }
        DwmpEndTransitionRequest(v15);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&ppunk);
  }
  return (unsigned int)v5;
}
