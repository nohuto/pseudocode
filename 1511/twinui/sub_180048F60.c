/*
 * XREFs of sub_180048F60 @ 0x180048F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004DAB0 @ 0x18004DAB0 (sub_18004DAB0.c)
 *     sub_18004DC38 @ 0x18004DC38 (sub_18004DC38.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180048F60(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT Instance; // eax
  int v6; // ebx
  LPVOID v7; // rdi
  int v8; // eax
  LPVOID ppv[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  char v14; // [rsp+98h] [rbp+38h] BYREF

  ppv[0] = 0LL;
  sub_180008184((__int64 *)ppv);
  Instance = CoCreateInstance(&stru_1805F60D8, 0LL, 3u, &stru_1805F60C8, ppv);
  v6 = Instance;
  if ( Instance < 0 )
  {
    sub_1800E45D0(retaddr, 38LL, "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp", (unsigned int)Instance);
  }
  else
  {
    sub_1800F83FC(&v14, 0LL);
    v7 = ppv[0];
    sub_18004DAB0(&v14);
    v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, const IID *, char *))(*(_QWORD *)v7 + 32LL))(
           v7,
           0LL,
           a2,
           &stru_1805F6738,
           &v14);
    v6 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0(retaddr, 41LL, "shell\\twinui\\dialogmanager\\lib\\dialogmanager.cpp", (unsigned int)v8);
    }
    else
    {
      v12 = 4;
      v11 = xmmword_18063B040;
      v6 = sub_18004DC38(&v14, &v11, a3);
      if ( v6 >= 0 )
        v6 = 0;
    }
    sub_1800F83B0(&v14);
  }
  sub_180008184((__int64 *)ppv);
  return (unsigned int)v6;
}
