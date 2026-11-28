/*
 * XREFs of ??$InvokeAsync@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@QEAAJAEBV_lambda_3169dbeb8d976cd8a511226a00e27a35_@@PEAX@Z @ 0x180471278
 * Callers:
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z @ 0x180474FC0 (-SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FL.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x180477404 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_3169dbeb8d976cd8a511226a00e27a35_>(__int64 a1, __int64 a2)
{
  RTL_SRWLOCK *v2; // rbp
  int inited; // esi
  CSafeElementProxy *v6; // rcx
  char *v7; // rdi
  __int64 v8; // xmm1_8
  __int64 v9; // rax
  struct HDCONTEXT__ *v11; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v12[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]
  char *v15; // [rsp+40h] [rbp-18h]

  v2 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v7 = (char *)operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *(_QWORD *)v7 = &CSafeElementProxy::InvokeHelper<_lambda_3169dbeb8d976cd8a511226a00e27a35_>::`vftable';
      *(_OWORD *)(v7 + 8) = *(_OWORD *)a2;
      v8 = *(_QWORD *)(a2 + 16);
      *((_QWORD *)v7 + 5) = 0LL;
      *((_QWORD *)v7 + 3) = v8;
      *((_QWORD *)v7 + 4) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v6, &v11);
      if ( inited >= 0 )
      {
        memset_0(v12, 0, 0x20uLL);
        v9 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = v9;
        v12[0] = 32;
        v12[1] = 33793;
        v15 = v7;
        inited = DUserPostEvent(v12, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 8LL))(v7, 1LL);
        DeleteHandle(v11);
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
  ReleaseSRWLockShared(v2);
  return (unsigned int)inited;
}
