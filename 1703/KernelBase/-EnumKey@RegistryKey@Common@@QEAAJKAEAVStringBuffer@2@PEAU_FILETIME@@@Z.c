/*
 * XREFs of ?EnumKey@RegistryKey@Common@@QEAAJKAEAVStringBuffer@2@PEAU_FILETIME@@@Z @ 0x18001D3C8
 * Callers:
 *     GetExtensionProgIds @ 0x18001CD80 (GetExtensionProgIds.c)
 *     EnumerateExtensionNames @ 0x1800781D0 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x18007CB80 (RemoveExtensionProgIds.c)
 *     GetExtensionApplicationUserModelId @ 0x1800CB270 (GetExtensionApplicationUserModelId.c)
 * Callees:
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18001DB9C (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?SetLength@StringBuffer@Common@@QEAAJK@Z @ 0x18001DCF4 (-SetLength@StringBuffer@Common@@QEAAJK@Z.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::RegistryKey::EnumKey(
        HKEY *this,
        DWORD a2,
        struct Common::StringBuffer *a3,
        struct _FILETIME *a4)
{
  WCHAR *v7; // r8
  unsigned int v8; // ebx
  HKEY v9; // rcx
  int result; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  signed int v13; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD cbMaxSubKeyLen; // [rsp+90h] [rbp+18h] BYREF
  struct _FILETIME *cchName; // [rsp+98h] [rbp+20h] BYREF

  cchName = a4;
  while ( 1 )
  {
    v7 = (WCHAR *)*((_QWORD *)a3 + 1);
    if ( v7 )
    {
      v8 = *((_DWORD *)a3 + 4);
      if ( !v8 )
        v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    v9 = *this;
    LODWORD(cchName) = v8;
    result = RegEnumKeyExW(v9, a2, v7, (LPDWORD)&cchName, 0LL, 0LL, 0LL, 0LL);
    v11 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v11 = result < 0;
    }
    if ( !v11 && (unsigned int)cchName <= v8 )
      return Common::StringBuffer::SetLength(a3, (unsigned int)cchName);
    if ( result != -2147024662 )
      return result;
    v12 = RegQueryInfoKeyW(*this, 0LL, 0LL, 0LL, 0LL, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v13 = v12;
    if ( v12 > 0 )
      v13 = (unsigned __int16)v12 | 0x80070000;
    if ( v13 < 0 )
      break;
    v13 = Common::StringBuffer::SetCapacity(a3, cbMaxSubKeyLen);
    if ( v13 < 0 )
    {
      v14 = 860LL;
      goto LABEL_19;
    }
  }
  v14 = 858LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v14,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)(unsigned int)v13,
    v15);
  return v13;
}
