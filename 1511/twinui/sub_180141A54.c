/*
 * XREFs of sub_180141A54 @ 0x180141A54
 * Callers:
 *     sub_1801419E8 @ 0x1801419E8 (sub_1801419E8.c)
 * Callees:
 *     sub_180141954 @ 0x180141954 (sub_180141954.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 sub_180141A54()
{
  unsigned __int16 v0; // si
  HMODULE ModuleHandleW; // rdi
  unsigned int v2; // ebx
  HANDLE v3; // rax
  ACTCTXW pActCtx; // [rsp+20h] [rbp-268h] BYREF
  WCHAR Filename[264]; // [rsp+60h] [rbp-228h] BYREF

  v0 = dword_18075FBC8;
  ModuleHandleW = qword_18075FBC0;
  if ( hActCtx != (HANDLE)-1LL )
    return 1;
  v2 = 0;
  memset(&pActCtx, 0, sizeof(pActCtx));
  if ( !qword_18075FBC0 )
    ModuleHandleW = GetModuleHandleW(0LL);
  GetModuleFileNameW(ModuleHandleW, Filename, 0x104u);
  pActCtx.lpResourceName = (LPCWSTR)v0;
  pActCtx.cbSize = 56;
  pActCtx.lpSource = Filename;
  pActCtx.dwFlags = 136;
  pActCtx.hModule = ModuleHandleW;
  v3 = CreateActCtxW(&pActCtx);
  if ( v3 != (HANDLE)-1LL )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hActCtx, (signed __int64)v3, -1LL) != -1 )
      ReleaseActCtx(v3);
    sub_180141954();
  }
  if ( hActCtx != (HANDLE)-1LL )
    return 1;
  return v2;
}
