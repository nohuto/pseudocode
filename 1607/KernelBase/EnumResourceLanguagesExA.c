/*
 * XREFs of EnumResourceLanguagesExA @ 0x1800C0A20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x180032830 (BaseDllFreeResourceId.c)
 *     EnumResourceLanguagesInternal @ 0x1800C0B28 (EnumResourceLanguagesInternal.c)
 *     BaseDllMapResourceIdA @ 0x1800CA498 (BaseDllMapResourceIdA.c)
 */

BOOL __stdcall EnumResourceLanguagesExA(
        HMODULE hModule,
        LPCSTR lpType,
        LPCSTR lpName,
        ENUMRESLANGPROCA lpEnumFunc,
        LONG_PTR lParam,
        DWORD dwFlags,
        LANGID LangId)
{
  int v7; // r14d
  int v8; // ebp
  char *v10; // rdi
  __int64 v12; // rax
  char *v13; // rsi
  int v14; // ebx

  v7 = (int)hModule;
  v8 = (int)lpEnumFunc;
  v10 = (char *)BaseDllMapResourceIdA(lpType);
  if ( v10 == (char *)-1LL )
    goto LABEL_2;
  v12 = BaseDllMapResourceIdA(lpName);
  v13 = (char *)v12;
  if ( v12 == -1 )
  {
    BaseDllFreeResourceId(v10);
LABEL_2:
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  v14 = EnumResourceLanguagesInternal(v7, (_DWORD)v10, v12, v8, lParam, dwFlags, LangId, 1);
  BaseDllFreeResourceId(v10);
  BaseDllFreeResourceId(v13);
  return v14;
}
