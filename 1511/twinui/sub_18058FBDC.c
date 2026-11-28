/*
 * XREFs of sub_18058FBDC @ 0x18058FBDC
 * Callers:
 *     sub_18025F350 @ 0x18025F350 (sub_18025F350.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1802C2710 @ 0x1802C2710 (sub_1802C2710.c)
 *     sub_1802C39EC @ 0x1802C39EC (sub_1802C39EC.c)
 *     sub_1802C4850 @ 0x1802C4850 (sub_1802C4850.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 *     sub_18058FB20 @ 0x18058FB20 (sub_18058FB20.c)
 *     sub_18058FD94 @ 0x18058FD94 (sub_18058FD94.c)
 *     sub_18058FF7C @ 0x18058FF7C (sub_18058FF7C.c)
 *     sub_1805905A0 @ 0x1805905A0 (sub_1805905A0.c)
 */

__int64 __fastcall sub_18058FBDC(__int64 *a1)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  char v8; // si
  unsigned int v9; // r14d
  int v10; // eax
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+28h] [rbp-30h] BYREF
  wchar_t *v14[5]; // [rsp+30h] [rbp-28h] BYREF
  char v15; // [rsp+90h] [rbp+38h] BYREF
  __int64 v16; // [rsp+98h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+50h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B040);
  *a1 = 0LL;
  bstrString = 0LL;
  memset(v14, 0, 24);
  WindowsDeleteString(0LL);
  string = 0LL;
  v2 = sub_18058FD94(&bstrString, &string);
  if ( v2 >= 0 )
  {
    if ( string )
    {
      v2 = sub_1800C5F00(
             v14,
             L"SELECT System.Contact.ConnectedServiceName, System.ImageParsingName, System.Contact.ConnectedServiceDisplay"
              "Name, System.Contact.ConnectedServiceSupportedActions       FROM SystemIndex       WHERE SCOPE = '%s'     "
              " AND System.Contact.ConnectedServiceSupportedActions <> 0      AND System.Contact.ConnectedServiceName IS NOT NULL",
             bstrString);
      if ( v2 >= 0 )
      {
        v16 = 0LL;
        sub_1802C39EC(&v16);
        v2 = sub_1802C4850(v4, v3, &v16);
        if ( v2 >= 0 )
        {
          v18 = 0LL;
          sub_180008184(&v18);
          v2 = sub_18058FB20((__int64)v14[0], v5, &v18);
          LOBYTE(v6) = v2 >= 0;
          sub_1805905A0(v7, v6);
          if ( v2 >= 0 )
          {
            v8 = 1;
            v9 = 0;
            v15 = 1;
            do
            {
              if ( !v8 )
                break;
              v17 = 0LL;
              sub_1800CA7D0(&v17);
              v10 = sub_18058FF7C(v18, v9, &v15, &v17);
              v8 = v15;
              v2 = v10;
              if ( v10 >= 0 && v15 )
                v2 = sub_18058F7BC(v17, v16);
              sub_1800CA7D0(&v17);
              ++v9;
            }
            while ( v2 >= 0 );
            if ( v2 >= 0 )
              v2 = sub_1802C2710(v16, a1);
          }
          if ( v2 == -2147215328 )
            v2 = 0;
          sub_180008184(&v18);
        }
        sub_1802C39EC(&v16);
      }
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AD40);
  WindowsDeleteString(string);
  sub_1800C57DC((__int64)v14);
  SysFreeString(bstrString);
  return (unsigned int)v2;
}
