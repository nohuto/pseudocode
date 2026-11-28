/*
 * XREFs of sub_18032A778 @ 0x18032A778
 * Callers:
 *     sub_18032A72C @ 0x18032A72C (sub_18032A72C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18032D360 @ 0x18032D360 (sub_18032D360.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 __fastcall sub_18032A778(const WCHAR *a1, DirectUI::Element *a2, __int64 a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // r14
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // edx
  int v12; // edi
  int v13; // eax
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  const WCHAR *v16; // [rsp+80h] [rbp+30h] BYREF
  DirectUI::Element *v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = a2;
  v16 = a1;
  v6 = a6;
  *a6 = 0LL;
  v9 = sub_180548304((unsigned int)&stru_18075D630, (unsigned int)L"CommandButton", 0, 0, 0LL, (__int64)&v17);
  if ( v9 >= 0 )
  {
    v11 = *(_DWORD *)(a3 + 16);
    v12 = 0;
    memset(v15, 0, 24);
    v9 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, v11, v10, &v16, &a5) )
    {
      v13 = sub_1800C58B0((__int64)v15, (__int64)v16, (unsigned __int16)a5);
      v12 = v15[0];
      v9 = v13;
    }
    if ( v9 < 0 || (v9 = sub_18032D360((_DWORD)v17, v12, *(_QWORD *)(a3 + 8), *(_DWORD *)(a3 + 24), a4), v9 < 0) )
    {
      if ( v17 )
        DirectUI::Element::Destroy(v17, 1);
    }
    else
    {
      *v6 = v17;
    }
    sub_1800C57DC((__int64)v15);
  }
  return (unsigned int)v9;
}
