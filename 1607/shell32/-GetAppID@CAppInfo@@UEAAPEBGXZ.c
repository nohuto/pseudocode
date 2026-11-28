/*
 * XREFs of ?GetAppID@CAppInfo@@UEAAPEBGXZ @ 0x1800F2190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CAppInfo::GetAppID(CAppInfo *this)
{
  unsigned int v1; // edx

  v1 = *(_DWORD *)(*((_QWORD *)this + 3) + 24LL);
  if ( v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 2) + v1);
}
