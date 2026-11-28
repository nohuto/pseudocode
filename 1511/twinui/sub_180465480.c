/*
 * XREFs of sub_180465480 @ 0x180465480
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1804630AC @ 0x1804630AC (sub_1804630AC.c)
 *     sub_180465440 @ 0x180465440 (sub_180465440.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180465480(volatile signed __int32 *a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rdi
  bool v4; // bl
  volatile signed __int32 *v6[6]; // [rsp+28h] [rbp-30h] BYREF
  volatile signed __int32 *v7; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  if ( _InterlockedIncrement(a1 + 52) == 2 )
  {
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
    if ( *(int *)(v3 + 4) <= 4 )
      goto LABEL_4;
    v7 = a1;
    sub_180006B9C(&v7);
    v6[0] = a1;
    sub_180006B9C(v6);
    v6[1] = a1 - 2;
    v4 = (int)sub_1804630AC() >= 0;
    sub_1800B27BC(v6);
    sub_1800B27BC(&v7);
    if ( !v4 )
    {
LABEL_4:
      ++*(_DWORD *)(v3 + 4);
      v2 = sub_180465440((__int64)a1);
      --*(_DWORD *)(v3 + 4);
    }
  }
  return v2;
}
