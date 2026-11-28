/*
 * XREFs of sub_1804943A0 @ 0x1804943A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180493E0C @ 0x180493E0C (sub_180493E0C.c)
 *     sub_180493E60 @ 0x180493E60 (sub_180493E60.c)
 *     sub_180494620 @ 0x180494620 (sub_180494620.c)
 *     sub_180494708 @ 0x180494708 (sub_180494708.c)
 */

__int64 __fastcall sub_1804943A0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // esi
  PHIDP_PREPARSED_DATA *v5; // rdi
  CHAR *Report; // r15
  unsigned int v7; // r12d
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rcx
  unsigned int v9; // r13d
  __int64 v10; // rax
  struct _HIDP_PREPARSED_DATA *v11; // rsi
  int v12; // ecx
  int v13; // eax
  ULONG ReportLength; // [rsp+30h] [rbp-D0h]
  ULONG UsageLength; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  PHIDP_PREPARSED_DATA *v18; // [rsp+50h] [rbp-B0h] BYREF
  ULONG UsageValue; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v20; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  PHIDP_PREPARSED_DATA i; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+70h] [rbp-90h]
  _USAGE_AND_PAGE ButtonList[32]; // [rsp+80h] [rbp-80h] BYREF

  v23 = a1;
  v3 = a1;
  v4 = sub_180494620(a1 - 16, *(_QWORD *)(a2 + 8), &v18);
  if ( v4 >= 0 )
  {
    v5 = v18;
    Report = (CHAR *)(a2 + 32);
    v7 = 0;
    PreparsedData = *v18;
    for ( i = *v18; v7 < *(_DWORD *)(a2 + 28); Report += *(unsigned int *)(a2 + 24) )
    {
      ReportLength = *(_DWORD *)(a2 + 24);
      v9 = 0;
      UsageLength = 32;
      if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, PreparsedData, Report, ReportLength) == 1114112 )
      {
        v10 = 0LL;
        if ( UsageLength )
        {
          while ( ButtonList[v10].UsagePage != 13 || ButtonList[v10].Usage != 66 )
          {
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= UsageLength )
              goto LABEL_10;
          }
          v9 = 1;
        }
      }
LABEL_10:
      v11 = i;
      if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, i, Report, *(_DWORD *)(a2 + 24)) != 1114112
        || HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v20, v11, Report, *(_DWORD *)(a2 + 24)) != 1114112 )
      {
        v4 = -2147467259;
        goto LABEL_24;
      }
      v4 = 0;
      if ( !UsageLength && !UsageValue && !v20 )
        goto LABEL_24;
      sub_180494708(v12, (_DWORD)v5, UsageValue, v20, (__int64)&v21);
      v13 = *((_DWORD *)v5 + 10);
      if ( v13 == 3 )
      {
        v17 = 0LL;
        v4 = sub_180493E60((_QWORD *)(v3 - 8), &v17);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v21, v9);
          v3 = v23;
          v5 = v18;
        }
      }
      else
      {
        if ( (unsigned int)(v13 - 1) > 1 )
          goto LABEL_24;
        v17 = 0LL;
        v4 = sub_180493E0C((_QWORD *)(v3 - 8), &v17);
        if ( v4 >= 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v17 + 24LL))(
            v17,
            v21,
            v9,
            *(_QWORD *)(a2 + 8));
          v3 = v23;
          v5 = v18;
        }
      }
      sub_180008184(&v17);
LABEL_24:
      ++v7;
      PreparsedData = i;
    }
  }
  return (unsigned int)v4;
}
