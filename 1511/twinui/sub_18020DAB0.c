/*
 * XREFs of sub_18020DAB0 @ 0x18020DAB0
 * Callers:
 *     sub_18020D9D4 @ 0x18020D9D4 (sub_18020D9D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020D910 @ 0x18020D910 (sub_18020D910.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18020DAB0(__int64 a1, unsigned int a2, HSTRING *a3, HSTRING *a4)
{
  HRESULT v8; // ebx
  const WCHAR *v9; // rax
  const WCHAR *v10; // rax
  __int64 v12; // [rsp+20h] [rbp-69h] BYREF
  void *ppv; // [rsp+28h] [rbp-61h] BYREF
  HSTRING newString; // [rsp+30h] [rbp-59h] BYREF
  HSTRING v15; // [rsp+38h] [rbp-51h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-49h] BYREF
  __int64 v17[2]; // [rsp+58h] [rbp-31h] BYREF
  HSTRING string[4]; // [rsp+68h] [rbp-21h] BYREF

  v17[1] = -2LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  newString = 0LL;
  v15 = 0LL;
  v17[0] = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&stru_1805F6648, &ppv);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, a1, a2);
    if ( v8 >= 0 )
    {
      v12 = 0LL;
      sub_180008184(&v12);
      v8 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_18061FE80, &v12);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          pvar.vt = 0;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 L"ContentId",
                 &pvar) >= 0
            && pvar.vt == 31
            && pvar.hVal.QuadPart )
          {
            v9 = sub_18020D910((__int64)&pvar);
            sub_1800B37D4((__int64)string, v9);
            if ( WindowsGetStringLen(string[0]) )
              v8 = WindowsDuplicateString(string[0], &newString);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&pvar);
        }
        if ( v8 >= 0 && a4 )
        {
          pvar.vt = 0;
          if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 L"AppId",
                 &pvar) >= 0
            && pvar.vt == 31
            && pvar.hVal.QuadPart )
          {
            v10 = sub_18020D910((__int64)&pvar);
            sub_1800B37D4((__int64)string, v10);
            if ( WindowsGetStringLen(string[0]) )
              v8 = WindowsDuplicateString(string[0], &v15);
            else
              v8 = -2147024809;
          }
          else
          {
            v8 = -2147467259;
          }
          PropVariantClear(&pvar);
        }
      }
      sub_180008184(&v12);
      if ( v8 >= 0 )
      {
        if ( a3 )
        {
          *a3 = newString;
          newString = 0LL;
        }
        if ( a4 )
        {
          *a4 = v15;
          v15 = 0LL;
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  sub_1800CA7D0(v17);
  if ( v15 )
    WindowsDeleteString(v15);
  if ( newString )
    WindowsDeleteString(newString);
  return (unsigned int)v8;
}
