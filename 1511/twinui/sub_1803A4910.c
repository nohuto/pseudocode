/*
 * XREFs of sub_1803A4910 @ 0x1803A4910
 * Callers:
 *     GsDriverEntry @ 0x1803B19B0 (GsDriverEntry.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803A4058 @ 0x1803A4058 (sub_1803A4058.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803C1424 @ 0x1803C1424 (sub_1803C1424.c)
 */

void __fastcall sub_1803A4910(__int64 a1, struct DirectUI::Element *a2)
{
  __int64 v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+30h] [rbp-28h]
  int v7; // [rsp+38h] [rbp-20h]
  int v8; // [rsp+3Ch] [rbp-1Ch]
  int v9; // [rsp+40h] [rbp-18h]
  int v10; // [rsp+44h] [rbp-14h]
  int v11; // [rsp+48h] [rbp-10h]
  int v12; // [rsp+4Ch] [rbp-Ch]

  sub_1803C1424(a1 + 484);
  if ( *(_BYTE *)(a1 + 388) && *(_QWORD *)(a1 + 432) )
  {
    v4 = *(_QWORD *)(a1 + 448);
    v6 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v5 = 0LL;
    v8 = 0xFFFFFF;
    v9 = 0xFFFFFF;
    v7 = 100;
    if ( (int)sub_1803AAE18(v4, &v5) >= 0 )
      sub_1803A4058(a1, *(_QWORD *)(a1 + 448), (int)&v5);
    sub_180008184((__int64 *)(a1 + 432));
    sub_18039A90C((LPVOID *)&v5);
  }
  DirectUI::Element::OnUnHosted((DirectUI::Element *)a1, a2);
}
