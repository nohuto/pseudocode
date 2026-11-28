/*
 * XREFs of sub_180415490 @ 0x180415490
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_180409CA4 @ 0x180409CA4 (sub_180409CA4.c)
 *     sub_180415140 @ 0x180415140 (sub_180415140.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180415490(volatile signed __int32 *a1)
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
    v4 = (int)sub_180409CA4() >= 0;
    sub_1800B27BC(v6);
    sub_1800B27BC(&v7);
    if ( !v4 )
    {
LABEL_4:
      ++*(_DWORD *)(v3 + 4);
      v2 = sub_180415140((__int64)a1);
      --*(_DWORD *)(v3 + 4);
    }
  }
  return v2;
}
