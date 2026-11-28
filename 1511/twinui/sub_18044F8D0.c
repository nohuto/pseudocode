/*
 * XREFs of sub_18044F8D0 @ 0x18044F8D0
 * Callers:
 *     sub_18044F288 @ 0x18044F288 (sub_18044F288.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_18044F8D0(__int64 a1, int a2, const wchar_t **a3)
{
  int v3; // edx
  const wchar_t *v5; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 2 )
      {
        sub_1800E45D0((int)retaddr, 143, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", -2147467259);
        return 2147500037LL;
      }
      v5 = L"CachedFileUpdater";
    }
    else
    {
      v5 = L"FileSavePicker";
    }
  }
  else
  {
    v5 = L"FileOpenPicker";
  }
  *a3 = v5;
  return 0LL;
}
