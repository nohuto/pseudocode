/*
 * XREFs of ?NetPathExists@@YAHPEBGPEAK@Z @ 0x1802D8B5C
 * Callers:
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x18018DE18 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x1802D90F4 (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 * Callees:
 *     SHWNetGetResourceInformationAlloc @ 0x1801932A0 (SHWNetGetResourceInformationAlloc.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall NetPathExists(WCHAR *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  HLOCAL v5; // rcx
  DWORD v7; // [rsp+20h] [rbp-58h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-50h] BYREF
  _NETRESOURCEW NetResource; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  if ( !a1 || !*a1 )
    return 0LL;
  memset_0(&NetResource, 0, sizeof(NetResource));
  *(_QWORD *)&NetResource.dwScope = 2LL;
  NetResource.lpRemoteName = a1;
  if ( (int)SHWNetGetResourceInformationAlloc(&NetResource, &hMem, &v7, 0LL) >= 0 )
  {
    v5 = hMem;
    if ( a2 )
      *a2 = *((_DWORD *)hMem + 1);
    LocalFree(v5);
    return 1;
  }
  return v2;
}
