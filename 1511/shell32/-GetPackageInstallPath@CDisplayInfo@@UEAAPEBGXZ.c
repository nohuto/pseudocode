/*
 * XREFs of ?GetPackageInstallPath@CDisplayInfo@@UEAAPEBGXZ @ 0x180154700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CDisplayInfo::GetPackageInstallPath(CDisplayInfo *this)
{
  __int64 v1; // rdx

  v1 = *(unsigned int *)(*((_QWORD *)this + 2) + 60LL);
  if ( (_DWORD)v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 3) + v1);
}
