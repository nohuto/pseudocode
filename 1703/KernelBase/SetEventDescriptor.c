/*
 * XREFs of SetEventDescriptor @ 0x1800CA46C
 * Callers:
 *     LogRuntimeCreatePackageFamilyRegistryError @ 0x1800C9DE8 (LogRuntimeCreatePackageFamilyRegistryError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryEnumerateError @ 0x1800C9ED4 (LogRuntimeDestroyPackageFamilyRegistryEnumerateError.c)
 *     LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800C9FC0 (LogRuntimeDestroyPackageFamilyRegistryError.c)
 *     LogRuntimePackageFamilyRegistryCorrupt @ 0x1800CA0AC (LogRuntimePackageFamilyRegistryCorrupt.c)
 *     LogRuntimePackageFamilyRegistryCorruptCannotRepair @ 0x1800CA170 (LogRuntimePackageFamilyRegistryCorruptCannotRepair.c)
 *     LogRuntimeRegOpenCurrentUserError @ 0x1800CA234 (LogRuntimeRegOpenCurrentUserError.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18001E614 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

const wchar_t *__fastcall SetEventDescriptor(__int64 a1, const unsigned __int16 *a2)
{
  int v3; // eax
  __int64 v4; // r11
  int v5; // eax
  const wchar_t *result; // rax
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = StringCchLengthW(a2, 0x7FFFFFFFLL, &v7);
  *(_DWORD *)(v4 + 12) = 0;
  if ( v3 < 0 )
  {
    result = L"<String too big>";
    *(_DWORD *)(v4 + 8) = 34;
    *(_QWORD *)v4 = L"<String too big>";
  }
  else
  {
    v5 = v7;
    *(_QWORD *)v4 = a2;
    result = (const wchar_t *)(unsigned int)(2 * v5 + 2);
    *(_DWORD *)(v4 + 8) = (_DWORD)result;
  }
  return result;
}
