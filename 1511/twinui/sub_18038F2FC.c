/*
 * XREFs of sub_18038F2FC @ 0x18038F2FC
 * Callers:
 *     sub_18038F504 @ 0x18038F504 (sub_18038F504.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18038E75C @ 0x18038E75C (sub_18038E75C.c)
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 *     sub_18058A3F4 @ 0x18058A3F4 (sub_18058A3F4.c)
 */

__int64 __fastcall sub_18038F2FC(__int64 a1, DirectUI::Element *a2, char a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  int v8; // ebx
  UINT v9; // edx
  void *pv; // [rsp+20h] [rbp-448h]
  DirectUI::Element *v12; // [rsp+28h] [rbp-440h] BYREF
  WCHAR Buffer[264]; // [rsp+30h] [rbp-438h] BYREF
  wchar_t v14[264]; // [rsp+240h] [rbp-228h] BYREF

  v6 = StrToID(L"AppListDescription");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  v8 = sub_18038E75C((__int64)Descendent, (__int64 *)&v12);
  if ( v8 >= 0 )
  {
    DirectUI::Element::SetLayoutPos(v12, a3 != 0 ? 1 : -3);
    if ( a3 )
    {
      if ( (unsigned int)SHCORE_190(&unk_1806A6AB8) )
      {
        v9 = 10459;
      }
      else
      {
        v9 = 10457;
        if ( *(_DWORD *)(a1 + 612) == 16 )
          v9 = 10462;
      }
      if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v9, Buffer, 260) - 1) <= 0x103 )
      {
        v8 = sub_18058A3F4(*(PCWSTR *)(a1 + 80));
        if ( v8 >= 0 )
        {
          v8 = sub_18005C208(v14, 260LL, (const wchar_t *)Buffer);
          if ( v8 >= 0 )
            v8 = sub_180548A58(v12, DirectUI::Element::ContentProp, v14, 0LL);
          CoTaskMemFree(pv);
        }
      }
      else
      {
        return (unsigned int)-2147024774;
      }
    }
  }
  return (unsigned int)v8;
}
