/*
 * XREFs of ?RuntimeClassInitialize@CGITCallbackArray@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@@Z @ 0x1800E6B94
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x1800E3FCC (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x180144E2C (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPo.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITCallbackArray::RuntimeClassInitialize(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbx
  char *v11; // rbp
  unsigned __int64 v12; // r15
  int v13; // eax
  __int64 *v14; // rbx
  __int64 v15; // rbp
  __int64 v16; // rdx
  __int64 *v17; // rdx
  __int64 v18; // rcx
  int v20; // esi
  int v21; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LPMALLOC ppMalloc; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  if ( !v2 )
    return 0LL;
  v4 = 4294967294LL;
  v5 = a1 + 40;
  v6 = -2147024774;
  if ( v2 <= 0xFFFFFFFE )
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( v2 <= v7 )
      goto LABEL_19;
    v8 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
    {
      v6 = -2147024362;
      goto LABEL_29;
    }
    if ( v7 > 0x1000 )
      v8 = v7 + 4096;
    v9 = v8;
    if ( v2 > v8 )
      v9 = *(_QWORD *)(a2 + 8);
    if ( v9 <= 0xFFFFFFFE )
    {
      v4 = v8;
      if ( v2 > v8 )
        v4 = *(_QWORD *)(a2 + 8);
    }
    v10 = 8 * v4;
    if ( is_mul_ok(v4, 8uLL) )
    {
      v11 = (char *)CoTaskMemRealloc(*(LPVOID *)v5, 8 * v4);
      if ( !v11 )
      {
        v6 = -2147024882;
        goto LABEL_29;
      }
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->GetSize)(ppMalloc, v11);
        ((void (__fastcall *)(LPMALLOC))ppMalloc->Release)(ppMalloc);
        if ( v12 > v10 )
          memset_0(&v11[v10], 0, v12 - v10);
      }
      v13 = 0;
      *(_QWORD *)(v5 + 24) = v4;
      v6 = 0;
      *(_QWORD *)v5 = v11;
    }
    else
    {
      v6 = -2147024362;
      v13 = -2147024362;
    }
    if ( v13 >= 0 )
    {
LABEL_19:
      v14 = *(__int64 **)a2;
      v15 = *(_QWORD *)a2 + 8LL * *(_QWORD *)(a2 + 8);
      while ( v14 != (__int64 *)v15 )
      {
        v16 = *(_QWORD *)(v5 + 8);
        if ( v16 == *(_QWORD *)(v5 + 24) )
        {
          v20 = CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::_EnsureCapacity(
                  v5,
                  v16 + 1);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x63,
              (unsigned int)"shell\\lib\\gitreglist.cpp",
              (const char *)(unsigned int)v20,
              v21);
            return (unsigned int)v20;
          }
        }
        v17 = (__int64 *)(*(_QWORD *)v5 + 8 * (*(_QWORD *)(v5 + 8))++);
        if ( v17 )
        {
          v18 = *v14;
          *v17 = *v14;
          if ( v18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
        }
        ++v14;
      }
      return 0LL;
    }
  }
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5F,
    (unsigned int)"shell\\lib\\gitreglist.cpp",
    (const char *)v6,
    v21);
  return v6;
}
