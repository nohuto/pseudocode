/*
 * XREFs of sub_1803A3DAC @ 0x1803A3DAC
 * Callers:
 *     sub_1803A5120 @ 0x1803A5120 (sub_1803A5120.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180398428 @ 0x180398428 (sub_180398428.c)
 *     sub_1803A43AC @ 0x1803A43AC (sub_1803A43AC.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803C1060 @ 0x1803C1060 (sub_1803C1060.c)
 *     sub_1805487BC @ 0x1805487BC (sub_1805487BC.c)
 */

__int64 __fastcall sub_1803A3DAC(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, char a5)
{
  DirectUI::Element **v9; // r15
  int v10; // esi
  __int64 v11; // rdx
  void *v12; // rcx
  __int64 v13; // rsi
  unsigned int Height; // ebx
  _DWORD *v15; // rdi
  DirectUI::Value *Value; // rdi
  int v17; // eax
  int v18; // ebx
  __int128 v20; // [rsp+30h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+48h] [rbp-28h]
  __int128 v23; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v24; // [rsp+5Ch] [rbp-14h]
  int v25; // [rsp+64h] [rbp-Ch]
  __int64 v26; // [rsp+B0h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+48h] BYREF

  sub_180008134((__int64 *)(a1 + 432), a2);
  v9 = (DirectUI::Element **)(a1 + 464);
  sub_1805487BC(a1 + 464);
  DirectUI::Element::SetAccessible((DirectUI::Element *)a1, 1);
  v21 = *a3;
  v22 = 0;
  v23 = 0uLL;
  v24 = 0LL;
  v25 = 0;
  if ( (a5 & 1) != 0 )
    v22 = 2;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 48LL))(a2, &v23);
  if ( v10 < 0 )
    goto LABEL_20;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v10 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v10 >= 0 )
  {
    v26 = 0LL;
    *(_QWORD *)((char *)&v23 + 4) = pv;
    sub_180008184(&v26);
    v10 = sub_1803C1060(a4, v11, &v26);
    if ( v10 >= 0 )
    {
      if ( (a5 & 2) != 0 )
        v22 |= 8u;
      v12 = *(void **)(a1 + 424);
      v13 = v26;
      HIDWORD(v23) = *((_DWORD *)a3 + 4);
      LODWORD(v24) = *(_DWORD *)(a1 + 252);
      HIDWORD(v24) = *(_DWORD *)(a1 + 248);
      CoTaskMemFree(v12);
      v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64))(*(_QWORD *)v13 + 24LL))(
              v13,
              a2,
              &v21,
              a1 + 464);
      if ( v10 >= 0 )
      {
        Height = DirectUI::Element::GetHeight(*v9);
        *(_QWORD *)&v20 = 0LL;
        *((_QWORD *)&v20 + 1) = __PAIR64__(Height, DirectUI::Element::GetWidth(*v9));
        *(_OWORD *)(a1 + 228) = v20;
        *(_DWORD *)(a1 + 244) = sub_180398428(
                                  *((_DWORD *)a3 + 4),
                                  *((_DWORD *)a3 + 5),
                                  *((_DWORD *)a3 + 6),
                                  0,
                                  (int)a1 + 424);
        v10 = sub_1803AC1BC(a1, a1 + 228);
        if ( v10 >= 0 )
        {
          v10 = DirectUI::Element::Add((DirectUI::Element *)a1, *v9);
          if ( v10 >= 0 )
          {
            v10 = DirectUI::Element::SetVisible((DirectUI::Element *)a1, 1);
            if ( v10 < 0
              || (v15 = (_DWORD *)(a1 + 212),
                  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 88LL))(a2, a1 + 212),
                  v10 < 0) )
            {
              DirectUI::Element::Remove((DirectUI::Element *)a1, *v9);
            }
            else
            {
              if ( *v15 == 4 && (unsigned int)sub_1803A43AC(*v9) == 2 )
                *v15 = 2;
              Value = DirectUI::Element::GetValue(
                        *v9,
                        (const struct DirectUI::PropertyInfo *(*)(void))sub_1801658D0,
                        2,
                        0LL);
              DirectUI::Value::GetInt(Value);
              v18 = v17;
              DirectUI::Value::Release(Value);
              *(_DWORD *)(a1 + 396) = v23;
              *(_DWORD *)(a1 + 480) = v18;
            }
          }
        }
      }
    }
    sub_180008184(&v26);
  }
  CoTaskMemFree(pv);
  if ( v10 < 0 )
LABEL_20:
    sub_1805487BC(a1 + 464);
  return (unsigned int)v10;
}
