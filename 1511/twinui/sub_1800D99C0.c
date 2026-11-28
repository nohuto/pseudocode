/*
 * XREFs of sub_1800D99C0 @ 0x1800D99C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9578 @ 0x1800D9578 (sub_1800D9578.c)
 *     sub_1800D95C8 @ 0x1800D95C8 (sub_1800D95C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048BF30 @ 0x18048BF30 (sub_18048BF30.c)
 */

__int64 __fastcall sub_1800D99C0(__int64 a1, __int64 a2, int a3)
{
  int v6; // r15d
  int v7; // ebx
  unsigned __int64 i; // rax
  unsigned __int64 v9; // rax
  _RTL_CRITICAL_SECTION *v11; // rdi
  int v12; // r13d
  int v13; // r12d
  __int64 v14; // r14
  int v15; // eax
  int Pointer; // ecx
  _RTL_CRITICAL_SECTION *v17; // rcx
  CLIENT_CALL_RETURN v18; // rax
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  int v20; // [rsp+38h] [rbp-80h] BYREF
  int v21; // [rsp+3Ch] [rbp-7Ch] BYREF
  _DWORD v22[2]; // [rsp+40h] [rbp-78h] BYREF
  CLIENT_CALL_RETURN v23; // [rsp+48h] [rbp-70h]
  __int128 v24; // [rsp+50h] [rbp-68h]
  __int128 v25; // [rsp+60h] [rbp-58h]
  _OWORD v26[2]; // [rsp+70h] [rbp-48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+8h] BYREF

  v27 = a1;
  v6 = 1;
  v7 = 1;
  pv = 0LL;
  if ( !*(_BYTE *)(a1 + 92) )
  {
    InitOnceExecuteOnce((PINIT_ONCE)(a1 + 72), sub_180145C60, (PVOID)(a1 - 104), 0LL);
    if ( !*(_BYTE *)(a1 + 92) )
      return 1LL;
  }
  for ( i = 0LL; i < 0x10; i += 4LL )
  {
    if ( *(_DWORD *)((char *)&unk_18063E3F8 + i) == a3 )
    {
      v11 = (_RTL_CRITICAL_SECTION *)(a1 + 112);
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
      v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
      if ( v7 >= 0 )
      {
        v12 = 0;
        LODWORD(v23.Pointer) = 0;
        v13 = 0;
        LODWORD(v27) = 0;
        v21 = 0;
        v22[0] = 0;
        v20 = 0;
        *(_QWORD *)&v24 = &v27;
        *((_QWORD *)&v24 + 1) = &v21;
        *(_QWORD *)&v25 = v22;
        *((_QWORD *)&v25 + 1) = &v20;
        v26[0] = v24;
        v26[1] = v25;
        v14 = a1 - 104;
        v15 = sub_1800D95C8(v14, (__int64)pv, (__int64)v26);
        if ( v15 < 0 )
        {
          Pointer = (int)v23.Pointer;
        }
        else
        {
          v12 = v27;
          Pointer = v21;
          v13 = v20;
        }
        v7 = v15;
        if ( v15 >= 0 )
        {
          if ( a3 == 6 && v12 || a3 == 14 && v13 || a3 == 5 && v13 )
          {
            v7 = -2147467260;
          }
          else
          {
            if ( a3 == 13 )
            {
              v6 = 0;
            }
            else if ( a3 == 14 && Pointer )
            {
              v6 = 2 - ((unsigned int)sub_18048BF30(v14) != 0);
            }
            v7 = (unsigned int)sub_1800D9578(v14, (__int64)pv, v6).Pointer;
          }
        }
        CoTaskMemFree(pv);
      }
      v17 = v11;
      goto LABEL_21;
    }
  }
  v9 = 0LL;
  while ( *(_DWORD *)((char *)&unk_18063E3F0 + v9) != a3 )
  {
    v9 += 4LL;
    if ( v9 >= 8 )
      return (unsigned int)v7;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v7 >= 0 )
  {
    if ( a3 == 11 || a3 == 16 )
    {
      if ( a3 != 16 )
        v6 = 0;
      v18.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0xBu, 0LL, *(_QWORD *)(a1 + 96), pv, v6).Pointer;
      v7 = (int)v18.Pointer;
      v23.Pointer = v18.Pointer;
      v22[1] = v18.Pointer;
    }
    CoTaskMemFree(pv);
  }
  v17 = (_RTL_CRITICAL_SECTION *)(a1 + 112);
LABEL_21:
  LeaveCriticalSection(v17);
  return (unsigned int)v7;
}
