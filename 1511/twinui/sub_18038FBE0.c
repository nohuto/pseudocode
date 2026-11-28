/*
 * XREFs of sub_18038FBE0 @ 0x18038FBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18038FE1C @ 0x18038FE1C (sub_18038FE1C.c)
 *     sub_1803902A4 @ 0x1803902A4 (sub_1803902A4.c)
 */

__int64 __fastcall sub_18038FBE0(__int64 a1, char a2)
{
  ULONG v4; // ecx
  __int64 v5; // rcx

  *(_QWORD *)a1 = &off_18067CCE8;
  v4 = *(_DWORD *)(a1 + 208);
  if ( v4 )
    SHChangeNotifyDeregister(v4);
  if ( *(_QWORD *)(a1 + 192) )
  {
    sub_18038FE1C();
    v5 = *(_QWORD *)(a1 + 192);
    *(_QWORD *)(a1 + 192) = 0LL;
    if ( v5 )
      sub_1803902A4();
  }
  sub_180008184((__int64 *)(a1 + 224));
  sub_180008184((__int64 *)(a1 + 216));
  DirectUI::ItemList::~ItemList((DirectUI::ItemList *)a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
