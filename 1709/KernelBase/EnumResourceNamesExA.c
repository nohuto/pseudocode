/*
 * XREFs of EnumResourceNamesExA @ 0x1800DFF70
 * Callers:
 *     <none>
 * Callees:
 *     EnumResourceNamesInternal @ 0x18002988C (EnumResourceNamesInternal.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x180077210 (BaseDllFreeResourceId.c)
 *     BaseDllMapResourceIdA @ 0x1800E92B0 (BaseDllMapResourceIdA.c)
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
