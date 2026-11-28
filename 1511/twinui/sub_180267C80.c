/*
 * XREFs of sub_180267C80 @ 0x180267C80
 * Callers:
 *     sub_18026A610 @ 0x18026A610 (sub_18026A610.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020A648 @ 0x18020A648 (sub_18020A648.c)
 *     sub_180210964 @ 0x180210964 (sub_180210964.c)
 *     sub_18026A8EC @ 0x18026A8EC (sub_18026A8EC.c)
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 *     sub_18026B278 @ 0x18026B278 (sub_18026B278.c)
 *     sub_180273E48 @ 0x180273E48 (sub_180273E48.c)
 *     sub_18055FFA0 @ 0x18055FFA0 (sub_18055FFA0.c)
 *     sub_18055FFDC @ 0x18055FFDC (sub_18055FFDC.c)
 *     sub_180560074 @ 0x180560074 (sub_180560074.c)
 *     sub_180576AF8 @ 0x180576AF8 (sub_180576AF8.c)
 *     sub_180576C0C @ 0x180576C0C (sub_180576C0C.c)
 */

__int64 __fastcall sub_180267C80(_QWORD *a1)
{
  HRESULT v2; // ebx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax
  HSTRING string; // [rsp+38h] [rbp-D0h] BYREF
  void *ppv; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v14[176]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15[6]; // [rsp+F8h] [rbp-10h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v2 = SHCreateItemFromParsingName((PCWSTR)a1[2], 0LL, &stru_1805F5EB8, &ppv);
  if ( v2 < 0 )
    return sub_180008184((__int64 *)&ppv);
  v3 = *((_DWORD *)a1 + 18);
  if ( !v3 )
  {
    sub_18055FFA0(v14);
    if ( IsWindow((HWND)a1[7]) )
      v9 = sub_180210964((__int64)v14, 0, *((_DWORD *)a1 + 12), a1[10], a1[7], 0LL);
    else
      v9 = sub_18026A8EC(v14);
    v2 = v9;
    if ( v9 >= 0 )
      v2 = sub_180560074(v14);
    sub_18020A648((__int64)v14);
    goto LABEL_19;
  }
  v4 = v3 - 1;
  if ( !v4 )
    goto LABEL_6;
  v5 = v4 - 1;
  if ( !v5 )
  {
    sub_18055FFA0(v14);
    string = 0LL;
    sub_1800B27BC((volatile signed __int32 **)&string);
    v7 = sub_180576C0C(v8, a1[7], ppv, &string);
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
LABEL_6:
    sub_18055FFA0(v14);
    string = 0LL;
    sub_1800B27BC((volatile signed __int32 **)&string);
    v7 = sub_180576AF8(v6, a1[7], a1[8], &string);
LABEL_7:
    v2 = v7;
    if ( v7 >= 0 )
    {
      sub_180050ABC(v15);
      if ( string )
        (**(void (__fastcall ***)(HSTRING, const IID *, __int64 *))string)(string, &iid, v15);
      v2 = sub_180560074(v14);
    }
    sub_1800B27BC((volatile signed __int32 **)&string);
    sub_18055FFDC(v14);
  }
LABEL_19:
  if ( v2 >= 0 )
  {
    string = 0LL;
    if ( *((_BYTE *)a1 + 8) )
    {
      WindowsDeleteString(0LL);
      v10 = *a1;
      string = 0LL;
      if ( (int)sub_180273E48(*(_QWORD *)(v10 + 96), &string) >= 0 )
        sub_18026A9AC(*a1, string);
    }
    sub_18026B278(*a1);
    WindowsDeleteString(string);
  }
  return sub_180008184((__int64 *)&ppv);
}
