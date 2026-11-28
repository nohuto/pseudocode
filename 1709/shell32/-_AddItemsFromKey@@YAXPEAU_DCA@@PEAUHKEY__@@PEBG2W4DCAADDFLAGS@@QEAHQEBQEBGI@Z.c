/*
 * XREFs of ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180078694
 * Callers:
 *     ?_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV?$CDSA@I@@H@Z @ 0x180049B50 (-_AddHandlersToDCA@CDefFolderMenu@@AEAAXAEAV-$CDSA@I@@H@Z.c)
 *     ?_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z @ 0x18025F7F0 (-_AddVerbs@CFindExtensionsMenu@@AEAAIPEAUHKEY__@@PEAU_QCMINFO@@@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1803D9720 (-DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z.c)
 * Callees:
 *     SHRestricted @ 0x180032CC0 (SHRestricted.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z @ 0x180112588 (-_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z.c)
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801F9F58 (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x180475DFC (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x180475F8C (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 */

LSTATUS __fastcall _AddItemsFromKey(
        struct _DSA *a1,
        HKEY a2,
        const WCHAR *a3,
        const WCHAR *a4,
        char a5,
        int *a6,
        unsigned __int16 **a7,
        unsigned int a8)
{
  HKEY v9; // rdi
  const WCHAR *v10; // rbx
  LSTATUS result; // eax
  int v12; // esi
  DWORD v13; // r13d
  DWORD i; // edx
  bool v15; // bl
  bool IsMenuHandlerOptIn; // al
  __int64 v17; // rax
  int v18; // edi
  int v19; // esi
  int v20; // ebx
  _QWORD *ItemPtr; // rax
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh]
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v28; // [rsp+58h] [rbp-A8h]
  unsigned __int16 **v29; // [rsp+60h] [rbp-A0h]
  int *v30; // [rsp+68h] [rbp-98h]
  const WCHAR *v31; // [rsp+70h] [rbp-90h]
  __int64 pitem; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  GUID v34; // [rsp+88h] [rbp-78h] BYREF
  WCHAR SubKey[64]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v36[40]; // [rsp+120h] [rbp+20h] BYREF

  v28 = a2;
  v30 = a6;
  v9 = a2;
  v10 = a4;
  v29 = a7;
  v31 = a4;
  result = RegOpenKeyExW(a2, a3, 0, 0x20019u, &hKey);
  if ( !result )
  {
    v12 = *(_DWORD *)a1;
    v23 = *(_DWORD *)a1;
    v34 = GUID_NULL;
    if ( (a5 & 2) != 0 && (int)SHRegGetStringEx(hKey, 0LL, 0LL, 2, v36, 0x27u) >= 0 )
      GUIDFromStringW(v36, &v34);
    v13 = 0;
    for ( i = 0; ; i = v13 )
    {
      if ( RegEnumKeyW(hKey, i, SubKey, 0x40u) )
        return RegCloseKey(hKey);
      if ( !RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hkey) )
        break;
LABEL_35:
      ++v13;
    }
    pcbData = 4;
    if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
    {
      if ( (unsigned int)GUIDFromStringW(SubKey, &pitem)
        || (pcbData = 128, !RegQueryValueW(hkey, 0LL, SubKey, (PLONG)&pcbData))
        && (unsigned int)GUIDFromStringW(SubKey, &pitem) )
      {
        if ( !v10
          || RegOpenKeyExW(v9, v10, 0, 1u, &phkResult)
          || (v15 = SHRegValueExists(phkResult, SubKey, 0LL) != 0, RegCloseKey(phkResult), !v15) )
        {
          IsMenuHandlerOptIn = 1;
          if ( !a8
            || (IsMenuHandlerOptIn = _ContainsInvokeVerbs(SubKey, v30, (const unsigned __int16 *const *const)v29, a8)) )
          {
            if ( (a5 & 1) != 0 )
              IsMenuHandlerOptIn = _IsMenuHandlerOptIn(SubKey);
            if ( IsMenuHandlerOptIn )
            {
              if ( (a5 & 4) != 0 )
              {
                if ( !_IsMenuHandlerRegisteredForNativeCpu(SubKey) )
                {
LABEL_24:
                  v17 = pitem - *(_QWORD *)&v34.Data1;
                  if ( pitem == *(_QWORD *)&v34.Data1 )
                    v17 = v33 - *(_QWORD *)v34.Data4;
                  v18 = 0x7FFFFFFF;
                  if ( !v17 )
                    v18 = v12;
                  v19 = *(_DWORD *)a1;
                  v20 = 0;
                  if ( *(int *)a1 <= 0 )
                  {
LABEL_32:
                    DSA_InsertItem(a1, v18, &pitem);
                  }
                  else
                  {
                    while ( 1 )
                    {
                      ItemPtr = g_pfn_DSA_GetItemPtr(a1, v20);
                      if ( pitem == *ItemPtr && v33 == ItemPtr[1] )
                        break;
                      if ( ++v20 >= v19 )
                        goto LABEL_32;
                    }
                  }
                  v9 = v28;
                  v12 = v23;
                  goto LABEL_34;
                }
                IsMenuHandlerOptIn = 0;
              }
              if ( IsMenuHandlerOptIn )
                goto LABEL_24;
            }
          }
        }
      }
    }
LABEL_34:
    RegCloseKey(hkey);
    v10 = v31;
    goto LABEL_35;
  }
  return result;
}
