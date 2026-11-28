/*
 * XREFs of EnumResourceNamesExA @ 0x1800D6A30
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x180022610 (EnumResourceNamesInternal.c)
 *     BaseDllFreeResourceId @ 0x180023DD0 (BaseDllFreeResourceId.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     BaseDllMapResourceIdA @ 0x1800DF8DC (BaseDllMapResourceIdA.c)
 */

BOOL __stdcall EnumResourceNamesExA(
        HMODULE hModule,
        LPCSTR lpType,
        ENUMRESNAMEPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  WCHAR *v9; // rax
  char *v10; // rdi
  int v12; // ebx

  v9 = (WCHAR *)BaseDllMapResourceIdA(lpType);
  v10 = (char *)v9;
  if ( v9 == (WCHAR *)-1LL )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  else
  {
    v12 = EnumResourceNamesInternal((__int64)hModule, v9, (__int64)lpEnumFunc, lParam, dwFlags, LangId, 1);
    BaseDllFreeResourceId(v10);
    return v12;
  }
}
