/*
 * XREFs of EnumerateEndpointInAssignment @ 0x1C009CD0C
 * Callers:
 *     InetContinueEnumeratePortPool @ 0x1C007FE84 (InetContinueEnumeratePortPool.c)
 *     InetBeginEnumeratePort @ 0x1C009CBB8 (InetBeginEnumeratePort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall EnumerateEndpointInAssignment(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 *v4; // rbx
  __int64 v6; // rdi
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(unsigned __int64, __int64, unsigned __int16 *, _DWORD **); // rax
  __int64 v10; // rax
  _DWORD *v11; // rcx
  _DWORD *v13; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int16 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = a4;
  v6 = a2;
  if ( !*a4 )
    return 0LL;
  while ( 1 )
  {
    v13 = 0LL;
    v8 = *v4;
    if ( !*v4 || (v8 & 3) != 0 )
    {
      v9 = *(__int64 (__fastcall **)(unsigned __int64, __int64, unsigned __int16 *, _DWORD **))(a1 + 112);
      if ( v9 )
      {
        LOBYTE(a2) = v8 & 3;
        v10 = v9(v8 & 0xFFFFFFFFFFFFFFFCuLL, a2, &v14, &v13);
        v11 = v13;
        a2 = v14;
      }
      else
      {
        a2 = 0LL;
        v11 = 0LL;
        v14 = 0;
        v10 = 0LL;
        v13 = 0LL;
      }
      if ( v10 != -1 && (!v11 || !a3 || *v11 == *a3) && (!(_WORD)a2 || !v6 || (_WORD)a2 == *(_WORD *)(v6 + 24)) )
        break;
    }
    v4 = (__int64 *)(*v4 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( !*v4 )
      return 0LL;
  }
  return v4;
}
