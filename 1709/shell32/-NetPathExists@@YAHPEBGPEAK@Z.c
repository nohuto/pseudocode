/*
 * XREFs of ?NetPathExists@@YAHPEBGPEAK@Z @ 0x18022AB04
 * Callers:
 *     ?_CheckExistingNet@@YAJPEBG0H@Z @ 0x18022B198 (-_CheckExistingNet@@YAJPEBG0H@Z.c)
 *     ?_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z @ 0x18022B25C (-_CheckNetUse@@YAJPEAUHWND__@@PEBGIPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     SHWNetGetResourceInformationAlloc @ 0x180236A60 (SHWNetGetResourceInformationAlloc.c)
 */

__int64 __fastcall NetPathExists(WCHAR *a1, unsigned int *a2)
{
  unsigned int v2; // ebx
  _DWORD *hMem; // [rsp+28h] [rbp-50h]
  _NETRESOURCEW NetResource; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  if ( !a1 || !*a1 )
    return 0LL;
  memset_0(&NetResource, 0, sizeof(NetResource));
  *(_QWORD *)&NetResource.dwScope = 2LL;
  NetResource.lpRemoteName = a1;
  if ( (int)SHWNetGetResourceInformationAlloc(&NetResource) >= 0 )
  {
    if ( a2 )
      *a2 = hMem[1];
    LocalFree(hMem);
    return 1;
  }
  return v2;
}
