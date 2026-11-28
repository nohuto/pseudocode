/*
 * XREFs of ?GetStoreCategoryForAppID@CPackageInformation@@UEAAJPEBGPEAI@Z @ 0x1803FA7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

int __fastcall CPackageInformation::GetStoreCategoryForAppID(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  HMODULE LibraryW; // rax
  int result; // eax

  if ( *((_QWORD *)this + 39) )
    goto LABEL_5;
  LibraryW = LoadLibraryW(L"iuilp.dll");
  *((_QWORD *)this + 39) = LibraryW;
  if ( LibraryW || (result = ResultFromKnownLastError(), result >= 0) )
  {
    *((_QWORD *)this + 40) = GetProcAddress(*((HMODULE *)this + 39), "GetCategoryForAppUserModelID");
LABEL_5:
    if ( *((_QWORD *)this + 40) )
      return (*((__int64 (__fastcall **)(const unsigned __int16 *, unsigned int *))this + 40))(a2, a3);
    else
      return -2147023728;
  }
  return result;
}
