/*
 * XREFs of ?_HasSharedItemsInPublishedItem@CDiscretionaryShareHelper@@AEAA_NPEAUIPublishedItemDescription@@@Z @ 0x1802F91FC
 * Callers:
 *     ?HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z @ 0x1802F7FC4 (-HasSharedItemsForCurrentUser@CDiscretionaryShareHelper@@QEAA_NPEAUIUnknown@@@Z.c)
 *     ?_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@@Z @ 0x1802F92E8 (-_HasSharedItemsInPublishedMessage@CDiscretionaryShareHelper@@AEAA_NPEAUIUsersFilesDescription@@.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CDiscretionaryShareHelper::_HasSharedItemsInPublishedItem(
        HDPA *this,
        struct IPublishedItemDescription *a2)
{
  bool v4; // di
  unsigned int v5; // ebx
  int v6; // ebp
  int i; // esi
  const WCHAR *Ptr; // rax
  LPCWCH lpString1; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-40h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(struct IPublishedItemDescription *, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v11) >= 0 )
  {
    v5 = 0;
    do
    {
      if ( v5 >= v11 )
        break;
      if ( (*(int (__fastcall **)(struct IPublishedItemDescription *, _QWORD, LPCWCH *))(*(_QWORD *)a2 + 64LL))(
             a2,
             v5,
             &lpString1) >= 0 )
      {
        if ( *this )
          v6 = *(_DWORD *)*this;
        else
          v6 = 0;
        for ( i = 0; !v4 && i < v6; ++i )
        {
          Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*this, i);
          v4 = CompareStringOrdinal(lpString1, -1, Ptr, -1, 1) == 2;
        }
        CoTaskMemFree((LPVOID)lpString1);
      }
      ++v5;
    }
    while ( !v4 );
  }
  return v4;
}
