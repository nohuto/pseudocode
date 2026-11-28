/*
 * XREFs of FindAndReferenceEndpointInAssignment @ 0x1C00B3CDC
 * Callers:
 *     InetLookupPortEndpoint @ 0x1C00B3C4C (InetLookupPortEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C0187448 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01874B0 (ReferenceEndpointInAssignmentIfMatched.c)
 */

__int64 __fastcall FindAndReferenceEndpointInAssignment(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v5; // r15
  __int64 v8; // rdi
  __int64 i; // rbx
  __int64 (__fastcall *v11)(unsigned __int64, __int64, __int16 *, _DWORD **); // rax
  __int64 v12; // rax
  _DWORD *v13; // r9
  __int16 v14; // r8
  unsigned __int8 (__fastcall *v15)(unsigned __int64, __int64, _QWORD); // rax
  unsigned __int8 (__fastcall *v16)(unsigned __int64, __int64, __int64, __int64, _QWORD); // rax
  __int64 v18; // rax
  _DWORD *v19; // [rsp+30h] [rbp-38h] BYREF
  __int16 v20; // [rsp+78h] [rbp+10h] BYREF

  v5 = a5;
  v8 = a2;
  if ( !*(_QWORD *)(a2 + 8)
    || (*(_DWORD *)a2 & 8) == 0
    || !*(_QWORD *)(a2 + 16)
    || (v18 = LookupEndpointFromPerProcEndpointTable(a2, a3, a4), (i = v18) == 0)
    || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched((_DWORD)a1, v18, a3, a4, v5) )
  {
    for ( i = *(_QWORD *)(v8 + 8); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (i & 3) != 0 )
      {
        v11 = (__int64 (__fastcall *)(unsigned __int64, __int64, __int16 *, _DWORD **))a1[14];
        if ( v11 )
        {
          LOBYTE(a2) = i & 3;
          v12 = v11(i & 0xFFFFFFFFFFFFFFFCuLL, a2, &v20, &v19);
          v13 = v19;
          a2 = v12;
          v14 = v20;
        }
        else
        {
          v14 = 0;
          v20 = 0;
          v13 = 0LL;
          v19 = 0LL;
          a2 = 0LL;
        }
        if ( a2 != -1
          && (!v13 || *v13 == ***(_DWORD ***)(a4 + 8))
          && (!v14 || v14 == *(_WORD *)(a3 + 24))
          && (!a2 || a2 == *(_QWORD *)(a4 + 16))
          && v5 == (i & 3) )
        {
          v15 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, _QWORD))a1[17];
          if ( !v15 || (LOBYTE(a2) = i & 3, v15(i & 0xFFFFFFFFFFFFFFFCuLL, a2, 0LL)) )
          {
            v16 = (unsigned __int8 (__fastcall *)(unsigned __int64, __int64, __int64, __int64, _QWORD))a1[16];
            if ( !v16 )
              break;
            LOBYTE(a2) = i & 3;
            if ( v16(i & 0xFFFFFFFFFFFFFFFCuLL, a2, a3, a4, 0LL) )
              break;
          }
        }
      }
    }
  }
  return i;
}
