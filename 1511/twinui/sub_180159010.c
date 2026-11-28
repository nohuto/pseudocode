/*
 * XREFs of sub_180159010 @ 0x180159010
 * Callers:
 *     sub_1803239CC @ 0x1803239CC (sub_1803239CC.c)
 * Callees:
 *     sub_18032DC64 @ 0x18032DC64 (sub_18032DC64.c)
 */

__int64 __fastcall sub_180159010(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  _DWORD *v4; // rdx
  char v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_BYTE *)(a1 + 576) )
  {
    DirectUI::Element::SortChildren((DirectUI::Element *)a1, (int (*)(const void *, const void *))sub_180330ED0);
    *(_BYTE *)(a1 + 576) = 1;
  }
  result = 1LL;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)(a1 + 220) )
        break;
      v4 = (_DWORD *)(*(_QWORD *)(a1 + 232) + 16LL * v3);
      if ( *v4 == 1 )
        result = sub_18032DC64(&v5, v4 + 1, v4 + 2);
      ++v3;
    }
    while ( (_DWORD)result );
  }
  return result;
}
