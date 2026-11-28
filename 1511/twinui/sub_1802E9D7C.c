/*
 * XREFs of sub_1802E9D7C @ 0x1802E9D7C
 * Callers:
 *     sub_1802E9EB0 @ 0x1802E9EB0 (sub_1802E9EB0.c)
 *     sub_1802EA120 @ 0x1802EA120 (sub_1802EA120.c)
 *     sub_1802EB2B0 @ 0x1802EB2B0 (sub_1802EB2B0.c)
 * Callees:
 *     sub_1802E97D0 @ 0x1802E97D0 (sub_1802E97D0.c)
 *     sub_1802ECD6C @ 0x1802ECD6C (sub_1802ECD6C.c)
 */

__int64 __fastcall sub_1802E9D7C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = (_DWORD *)sub_1802ECD6C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2), *v5 == 1) )
  {
    sub_1802E97D0(a3, (__int64)(v5 + 2));
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
