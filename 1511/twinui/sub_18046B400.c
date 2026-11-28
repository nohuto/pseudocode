/*
 * XREFs of sub_18046B400 @ 0x18046B400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_180468598 @ 0x180468598 (sub_180468598.c)
 *     sub_180468D64 @ 0x180468D64 (sub_180468D64.c)
 *     sub_180473E8C @ 0x180473E8C (sub_180473E8C.c)
 */

__int64 __fastcall sub_18046B400(volatile signed __int32 **a1, int a2, WPARAM a3, __int64 a4, HWND a5)
{
  _QWORD *v5; // r14
  unsigned int v9; // ebx
  struct DirectUI::Element *Element; // rax
  __int64 v11; // r14
  HWND HWND; // rax
  HWND v13; // rsi
  int v14; // edi
  volatile signed __int32 **v15; // rdi
  volatile signed __int32 *v16; // rdi
  HWND v17; // rax
  int pvAttribute; // [rsp+48h] [rbp+10h] BYREF

  v5 = a5;
  v9 = 1;
  *(_QWORD *)a5 = 0LL;
  if ( a2 == 16 )
    return 0;
  if ( a2 == 810 )
  {
    if ( a3 == 5 )
    {
      Element = DirectUI::NativeHWNDHost::GetElement((DirectUI::NativeHWNDHost *)a1);
      v11 = sub_180468D64((__int64)Element);
      HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      pvAttribute = 0;
      v13 = HWND;
      if ( a4 == 4 )
      {
        sub_180473E8C(v11);
        v14 = dwmapi_138(4LL);
        if ( v14 >= 0 )
          v14 = dwmapi_139(v13, 71303193LL);
        DwmSetWindowAttribute(v13, 0xDu, &pvAttribute, 4u);
        if ( v14 < 0 || (int)dwmapi_140(4LL) < 0 )
          goto LABEL_10;
      }
      if ( (unsigned __int64)(a4 - 1) <= 1 )
      {
LABEL_10:
        sub_180473E8C(v11);
        DwmSetWindowAttribute(v13, 0xDu, &pvAttribute, 4u);
      }
    }
    return v9;
  }
  if ( a2 != 61 )
  {
    if ( a2 != 587 )
      return v9;
    *v5 = 3LL;
    return 0;
  }
  if ( a4 == -25 )
  {
    v15 = a1 + 6;
    if ( !a1[6] )
    {
      a5 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      sub_180134398(v15);
      sub_180468598(v15, &a5);
    }
    v16 = *v15;
    if ( v16 )
    {
      v17 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)a1);
      *v5 = UiaReturnRawElementProvider(v17, a3, -25LL, (IRawElementProviderSimple *)v16);
      return 0;
    }
  }
  return v9;
}
