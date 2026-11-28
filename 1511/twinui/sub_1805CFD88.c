/*
 * XREFs of sub_1805CFD88 @ 0x1805CFD88
 * Callers:
 *     sub_1805CFAF0 @ 0x1805CFAF0 (sub_1805CFAF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CFD88(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  const unsigned __int16 *v4; // rsi
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-40h]
  _QWORD v13[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v14[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+98h] [rbp+38h] BYREF
  DirectUI::Element *v16; // [rsp+A0h] [rbp+40h] BYREF
  const WCHAR *v17; // [rsp+A8h] [rbp+48h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  memset(v14, 0, sizeof(v14));
  memset(v13, 0, sizeof(v13));
  v7 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x256Cu, a3, &v17, &v15) )
  {
    v9 = sub_1800C58B0((__int64)v14, (__int64)v17, (unsigned __int16)v15);
    v3 = v14[0];
    v7 = v9;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v7 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x256Du, v8, &v17, &v15) )
  {
    v10 = sub_1800C58B0((__int64)v13, (__int64)v17, (unsigned __int16)v15);
    v4 = (const unsigned __int16 *)v13[0];
    v7 = v10;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v15 = 0LL;
  sub_180008184(&v15);
  v7 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 712))(
         *(_QWORD *)(a1 + 712),
         &stru_1806D1D60,
         &v15);
  if ( v7 >= 0 )
  {
    LOBYTE(v12) = 1;
    v7 = (*(__int64 (**)(__int64, const wchar_t *, __int64, const wchar_t *, ...))(*(_QWORD *)v15 + 32LL))(
           v15,
           L"secondscreen",
           v3,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           v12,
           &v16);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(v16, L"secondscreen");
      if ( v7 >= 0 )
        v7 = DirectUI::Element::SetAccName(v16, v4);
    }
  }
  sub_180008184(&v15);
  if ( v7 < 0 )
  {
LABEL_13:
    if ( v16 )
      DirectUI::Element::Destroy(v16, 0);
  }
  else
  {
    *a2 = v16;
  }
  sub_1800C57DC((__int64)v13);
  sub_1800C57DC((__int64)v14);
  return (unsigned int)v7;
}
