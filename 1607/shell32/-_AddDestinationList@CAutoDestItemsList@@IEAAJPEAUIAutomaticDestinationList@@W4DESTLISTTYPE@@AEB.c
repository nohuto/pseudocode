/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804B9228
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804B8E1C (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??R?$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@QEBAJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z @ 0x1804B771C (--R-$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@QEBAJPE.c)
 *     ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x1804B7C38 (-CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAutoDestItemsList::_AddDestinationList(
        CAutoDestItemsList *this,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  int v8; // ebx
  char v9; // al
  unsigned int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // r8
  int v13; // eax
  _BYTE v15[8]; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem *v16; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-28h] BYREF
  __int64 v18; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v19);
  if ( v8 >= 0 && v19 < *((_DWORD *)this + 7) )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
           a2,
           a3,
           *((unsigned int *)this + 7),
           0LL,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           &v18);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v17);
      if ( v8 >= 0 )
      {
        v9 = 0;
        v10 = 0;
        v15[0] = 0;
        if ( v17 )
        {
          while ( !v9 )
          {
            v16 = 0LL;
            v11 = v18;
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v16);
            v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IShellItem **))(*(_QWORD *)v11 + 32LL))(
                   v11,
                   v10,
                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                   &v16);
            if ( v8 >= 0
              && (int)CAutoDestItemsList::CheckForDuplicateItem(this, v16) >= 0
              && (int)wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::operator()(
                        a4,
                        (__int64)v16,
                        a3,
                        (__int64)v15) >= 0
              && !v15[0] )
            {
              LOBYTE(v12) = a3 == 0;
              v13 = (*(__int64 (__fastcall **)(CAutoDestItemsList *, struct IShellItem *, __int64))(*(_QWORD *)this
                                                                                                  + 16LL))(
                      this,
                      v16,
                      v12);
              if ( v13 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xE6,
                  (__int64)"internal\\shell\\private\\inc\\frequentplaceslist.h",
                  (const char *)(unsigned int)v13);
            }
            Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&v16);
            if ( ++v10 >= v17 )
              break;
            v9 = v15[0];
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  }
  return (unsigned int)v8;
}
