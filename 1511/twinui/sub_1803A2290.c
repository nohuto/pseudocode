/*
 * XREFs of sub_1803A2290 @ 0x1803A2290
 * Callers:
 *     sub_18039C410 @ 0x18039C410 (sub_18039C410.c)
 *     sub_18039D620 @ 0x18039D620 (sub_18039D620.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1803A1430 @ 0x1803A1430 (sub_1803A1430.c)
 */

__int64 __fastcall sub_1803A2290(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r8
  const wchar_t *v6; // r14
  int v7; // eax
  DirectUI::Element *v8; // rcx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  void *v13[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v14[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF
  const WCHAR *v16; // [rsp+A0h] [rbp+40h] BYREF

  v4 = DirectUI::Element::SetID((DirectUI::Element *)a1, *(const unsigned __int16 **)(a1 + 376));
  if ( v4 >= 0 )
  {
    if ( *(_DWORD *)(a2 + 16) == 3 )
    {
      memset(v13, 0, sizeof(v13));
      v6 = 0LL;
      memset(v14, 0, sizeof(v14));
      v4 = -2147023728;
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x11A7u, v5, &v16, &v15) )
      {
        v7 = sub_1802D7C00(v14, (__int64)v16, (unsigned __int16)v15);
        v6 = (const wchar_t *)v14[0];
        v4 = v7;
      }
      if ( v4 >= 0 )
      {
        v8 = *(DirectUI::Element **)(a1 + 424);
        v15 = 0LL;
        v9 = v8 ? DirectUI::Element::GetAccName(v8, (struct DirectUI::Value **)&v15) : 0LL;
        if ( !v9 )
          goto LABEL_14;
        v10 = -1LL;
        do
          ++v10;
        while ( v9[v10] );
        if ( v10 )
          v11 = sub_1803A1430((__int64)v13, v6, *(_QWORD *)(a2 + 8), v9);
        else
LABEL_14:
          v11 = sub_180264E88(v13, *(_QWORD *)(a2 + 8), 0xFFFFFFFFFFFFFFFFuLL);
        v4 = v11;
        sub_18021A9A4((DirectUI::Value **)&v15);
        if ( v4 >= 0 )
          v4 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, (const unsigned __int16 *)v13[0]);
      }
      sub_180049F70((__int64)v14);
      sub_180049F70((__int64)v13);
    }
    else
    {
      v4 = DirectUI::Element::SetAccName((DirectUI::Element *)a1, *(const unsigned __int16 **)(a2 + 8));
    }
    if ( v4 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 416LL))(a1, a2);
  }
  return (unsigned int)v4;
}
