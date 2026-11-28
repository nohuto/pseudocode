/*
 * XREFs of sub_1804DF814 @ 0x1804DF814
 * Callers:
 *     sub_1804DE2B0 @ 0x1804DE2B0 (sub_1804DE2B0.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804B828C @ 0x1804B828C (sub_1804B828C.c)
 *     sub_1804E00CC @ 0x1804E00CC (sub_1804E00CC.c)
 *     sub_1804E013C @ 0x1804E013C (sub_1804E013C.c)
 *     sub_1804E02B8 @ 0x1804E02B8 (sub_1804E02B8.c)
 *     sub_1804E05C0 @ 0x1804E05C0 (sub_1804E05C0.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

signed __int32 __fastcall sub_1804DF814(__int64 a1, char a2, UINT a3, WCHAR *a4)
{
  int v8; // edi
  unsigned __int16 v9; // ax
  unsigned int Descendent; // eax
  signed __int32 result; // eax
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rcx
  DirectUI::Element *v17; // rbp
  WCHAR *v18; // rdx
  const wchar_t *v19; // rcx
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  __int64 v22; // r8
  DirectUI::Element *v23; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  sub_1804E00CC(a1);
  v8 = 0;
  v23 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v9 = StrToID(L"eMainViewContent");
    Descendent = (unsigned int)DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
    result = sub_180548304(
               (unsigned int)&stru_18075DAA0,
               (unsigned int)L"InlineErrorContainer",
               0,
               Descendent,
               0LL,
               (__int64)&v23);
    v8 = result;
    if ( result < 0 )
      goto LABEL_22;
    v13 = StrToID(L"eDescription");
    v14 = DirectUI::Element::FindDescendent(v23, v13);
    sub_1804E05C0(a1, v14);
  }
  if ( (a2 & 1) != 0 )
  {
    v15 = StrToID(L"eInlineErrorText");
    v16 = v23;
  }
  else
  {
    v15 = StrToID(L"eGeneralErrorText");
    v16 = (DirectUI::Element *)a1;
  }
  v17 = DirectUI::Element::FindDescendent(v16, v15);
  if ( !a4 )
  {
    if ( (a2 & 2) != 0 )
    {
      result = sub_1804B828C(
                 *(_DWORD *)(a1 + 320),
                 *(const WCHAR **)(a1 + 256),
                 *(_QWORD *)(a1 + 232),
                 0,
                 a3,
                 (wchar_t *)Buffer);
      v8 = result;
    }
    else
    {
      result = LoadStringW((HINSTANCE)&_ImageBase, a3, Buffer, 255) - 1;
      if ( (unsigned int)result <= 0xFE )
      {
        v8 = 0;
LABEL_15:
        v18 = Buffer;
        goto LABEL_16;
      }
      v8 = -2147024774;
    }
    if ( v8 < 0 )
      goto LABEL_22;
    goto LABEL_15;
  }
  v18 = a4;
LABEL_16:
  result = DirectUI::Element::SetContentString(v17, (const unsigned __int16 *)v18);
  if ( (a2 & 1) != 0 )
  {
    result = sub_1804E013C(a1, v23);
    v8 = result;
  }
  if ( v8 >= 0 )
  {
    v19 = L"eMainView";
    if ( (a2 & 1) == 0 )
      v19 = L"eGeneralError";
    v20 = StrToID(v19);
    v21 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v20);
    LOBYTE(v22) = (unsigned __int8)(a2 & 4) >> 2;
    result = sub_1804E02B8(a1, v21, v22);
  }
LABEL_22:
  if ( (qword_18075F640 & 0x8000) != 0 )
    return sub_1800E847C(v12, &stru_180659090, *(const wchar_t **)(a1 + 256));
  return result;
}
