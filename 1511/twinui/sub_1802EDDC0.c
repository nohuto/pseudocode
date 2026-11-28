/*
 * XREFs of sub_1802EDDC0 @ 0x1802EDDC0
 * Callers:
 *     sub_1802EE320 @ 0x1802EE320 (sub_1802EE320.c)
 *     sub_1802F4E60 @ 0x1802F4E60 (sub_1802F4E60.c)
 * Callees:
 *     sub_1802ED0B8 @ 0x1802ED0B8 (sub_1802ED0B8.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802EDDC0(__int64 *a1, __int64 a2)
{
  _DWORD *v2; // rax
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = a2;
  v2 = (_DWORD *)*a1;
  if ( *a1 )
    LODWORD(v2) = *v2;
  result = sub_1805C9B7C(a2, *(_QWORD *)(a2 + 8) + (unsigned int)v2);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v5[0] = &v6;
    v5[1] = &v7;
    if ( *a1 )
    {
      sub_1802ED0B8(*a1, (__int64)v5);
      return v6;
    }
  }
  return result;
}
