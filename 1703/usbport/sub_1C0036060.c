/*
 * XREFs of sub_1C0036060 @ 0x1C0036060
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 *     sub_1C001CA8C @ 0x1C001CA8C (sub_1C001CA8C.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C003E194 @ 0x1C003E194 (sub_1C003E194.c)
 */

__int64 __fastcall sub_1C0036060(ULONG_PTR a1, _WORD *a2, unsigned int a3, unsigned int *a4)
{
  ULONG_PTR v8; // rbx
  __int64 v9; // rbp
  _QWORD *v10; // rax
  _QWORD *v11; // r15
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int Length; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v8, *(_DWORD *)v8, 0x4F445052u);
  v9 = *(_QWORD *)(v8 + 16);
  sub_1C0014520(*(_QWORD *)(v9 + 64), **(_DWORD **)(v9 + 64), 0x4F444648u);
  v10 = sub_1C001CA8C(v9, 1);
  v11 = v10;
  if ( v10 )
  {
    v13 = sub_1C003E194(v9, v10, &UnicodeString);
    Length = UnicodeString.Length;
    v12 = v13;
    if ( a3 < UnicodeString.Length )
    {
      if ( a3 >= 2 )
        *a2 = 0;
    }
    else
    {
      memmove(a2, UnicodeString.Buffer, UnicodeString.Length);
    }
    *a4 = Length;
    RtlFreeUnicodeString(&UnicodeString);
    sub_1C001C9EC(v9, v11, 1);
  }
  else
  {
    v12 = -1073741811;
  }
  if ( a3 < *a4 )
    return (unsigned int)-2147483643;
  return v12;
}
