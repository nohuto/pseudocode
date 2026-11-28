/*
 * XREFs of _TBCGetBindCtx @ 0x1800303A0
 * Callers:
 *     TBCContainsObject @ 0x18003034C (TBCContainsObject.c)
 *     TBCRegisterObjectParam @ 0x180030AF0 (TBCRegisterObjectParam.c)
 * Callees:
 *     ?Release@CThreadBindCtx@@UEAAKXZ @ 0x180030D00 (-Release@CThreadBindCtx@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TBCGetBindCtx(int a1, CThreadBindCtx **a2)
{
  HRESULT v4; // edi
  DWORD *v5; // rax
  volatile signed __int32 *Value; // rax
  CThreadBindCtx *v8; // rax
  CThreadBindCtx *v9; // rbx
  LPBC v10; // rcx
  DWORD *v11; // rax
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = -2147418113;
  if ( *(_DWORD *)Global_WindowsStorage_dwThreadBindCtx() != -1 )
  {
    v5 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    Value = (volatile signed __int32 *)TlsGetValue(*v5);
    if ( Value )
    {
      _InterlockedIncrement(Value + 2);
      *a2 = (CThreadBindCtx *)Value;
      return 0;
    }
    else if ( a1 )
    {
      v4 = CreateBindCtx(0, &ppbc);
      if ( v4 >= 0 )
      {
        v4 = -2147024882;
        v8 = (CThreadBindCtx *)operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v9 = v8;
        if ( v8 )
        {
          v10 = ppbc;
          *(_QWORD *)v8 = &CThreadBindCtx::`vftable';
          *((_DWORD *)v8 + 2) = 1;
          *((_QWORD *)v8 + 2) = v10;
          ((void (__fastcall *)(LPBC))v10->lpVtbl->AddRef)(v10);
        }
        else
        {
          v9 = 0LL;
        }
        if ( v9 )
        {
          v11 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
          if ( TlsSetValue(*v11, v9) )
          {
            *a2 = v9;
            v4 = 0;
          }
          else
          {
            CThreadBindCtx::Release(v9);
          }
        }
        ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
      }
    }
  }
  return (unsigned int)v4;
}
