/*
 * XREFs of sub_180022E20 @ 0x180022E20
 * Callers:
 *     sub_180022A48 @ 0x180022A48 (sub_180022A48.c)
 * Callees:
 *     sub_180022C64 @ 0x180022C64 (sub_180022C64.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180022E20(__int64 a1, __int64 a2)
{
  int Pointer; // esi
  int v5; // ebx
  CLIENT_CALL_RETURN v6; // rax
  CLIENT_CALL_RETURN v8; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  pv = 0LL;
  Pointer = 1;
  LODWORD(v8.Pointer) = 1;
  if ( !*(_BYTE *)(a1 + 84) )
  {
    InitOnceExecuteOnce((PINIT_ONCE)(a1 + 64), sub_180145C60, (PVOID)(a1 - 112), 0LL);
    if ( !*(_BYTE *)(a1 + 84) )
      return 1LL;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v5 = sub_180022C64(a1 - 112, (__int64)pv, a2, &v8);
    Pointer = (int)v8.Pointer;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  if ( v5 >= 0 && Pointer )
  {
    v6.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 7u, 0LL, *(_QWORD *)(a1 + 88), pv).Pointer;
    v5 = (int)v6.Pointer;
    v8.Pointer = v6.Pointer;
  }
  if ( pv )
    CoTaskMemFree(pv);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 104));
  return (unsigned int)v5;
}
