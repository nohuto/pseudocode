/*
 * XREFs of ??$InvokeAsync@V_lambda_42bbaa9e10778c0345acee950b86e7fe_@@@CSafeElementProxy@@QEAAJAEBV_lambda_42bbaa9e10778c0345acee950b86e7fe_@@PEAX@Z @ 0x18046EA2C
 * Callers:
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x180472800 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FL.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180474B00 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_42bbaa9e10778c0345acee950b86e7fe_>(__int64 a1, __int64 a2)
{
  int inited; // edi
  CSafeElementProxy *v5; // rcx
  char *v6; // rbx
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  struct HDCONTEXT__ *v10; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+38h] [rbp-20h]
  char *v14; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (char *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
    if ( v6 )
    {
      *(_QWORD *)v6 = &CSafeElementProxy::InvokeHelper<_lambda_42bbaa9e10778c0345acee950b86e7fe_>::`vftable';
      *(_OWORD *)(v6 + 8) = *(_OWORD *)a2;
      v7 = *(_QWORD *)(a2 + 16);
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 3) = v7;
      *((_QWORD *)v6 + 4) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v5, &v10);
      if ( inited >= 0 )
      {
        memset_0(v11, 0, 0x20uLL);
        v8 = *(_QWORD *)(a1 + 24);
        v13 = 0;
        v12 = v8;
        v11[0] = 32;
        v11[1] = 33793;
        v14 = v6;
        inited = DUserPostEvent(v11, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, 1LL);
        DeleteHandle(v10);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
