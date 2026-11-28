/*
 * XREFs of sub_1804AD3D8 @ 0x1804AD3D8
 * Callers:
 *     sub_1804AE88C @ 0x1804AE88C (sub_1804AE88C.c)
 *     sub_1804B2274 @ 0x1804B2274 (sub_1804B2274.c)
 * Callees:
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_18034A238 @ 0x18034A238 (sub_18034A238.c)
 */

__int64 __fastcall sub_1804AD3D8(__int64 a1, DirectUI::Element *a2)
{
  int v4; // esi
  _DWORD *v5; // rdi
  __int64 v6; // rbx
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)a1 )
  {
    v5 = (_DWORD *)(a1 + 24);
    v4 = sub_1802D5634(a1 + 24, *(_DWORD *)(a1 + 24) & 0xFFFFFFF, (__int64)a2);
    if ( v4 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 4);
      v4 = sub_18034A238((_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 48) & 0xFFFFFFF, &v8);
      if ( v4 < 0 )
      {
        *v5 ^= (*v5 ^ (*v5 - 1)) & 0xFFFFFFF;
      }
      else
      {
        *v8 = v6;
        DirectUI::Element::SetVisible(a2, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
