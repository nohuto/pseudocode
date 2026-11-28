/*
 * XREFs of RegDeleteKeyExInternalW @ 0x18001DE30
 * Callers:
 *     DestroyRegistryTree @ 0x180002990 (DestroyRegistryTree.c)
 *     UpdatePackageStatus @ 0x180007A20 (UpdatePackageStatus.c)
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     RegDeleteKeyExW @ 0x18001DE10 (RegDeleteKeyExW.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180081F48 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     RegDeleteKeyExInternalA @ 0x1800C9A20 (RegDeleteKeyExInternalA.c)
 * Callees:
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x18001F290 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegDeleteKeyEx @ 0x18001F884 (LocalBaseRegDeleteKeyEx.c)
 *     MapPredefinedHandleInternal @ 0x18003F500 (MapPredefinedHandleInternal.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800843EC (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegDeleteKeyExInternalW(__int64 a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  ULONG v7; // ebx
  int inited; // eax
  __int64 v9; // rdi
  char v10; // si
  ULONG v11; // eax
  unsigned __int64 v13; // rdi
  __int64 v14; // r8
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+80h] [rbp+8h] BYREF
  int v19; // [rsp+88h] [rbp+10h] BYREF

  v18 = a1;
  v16 = 0LL;
  v15 = 0LL;
  if ( !a2 || a4 )
    return 87LL;
  if ( a1 != -2147483644 )
  {
    v7 = MapPredefinedHandleInternal(a1, &v18, &v16, &v15);
    if ( !v7 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, a2);
      if ( inited < 0 )
      {
        v11 = RtlNtStatusToDosError(inited);
      }
      else
      {
        DestinationString.Length += 2;
        v9 = v18;
        v10 = 1;
        if ( (v18 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent() )
          {
            v19 = 0;
            v13 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent() || (unsigned int)BaseRegGetVersion(v13, &v19) || v19 != 6 )
              v10 = 0;
            v14 = a3 & 0xFFFFFCFF;
            if ( v10 )
              v14 = a3;
            v7 = BaseRegDeleteKeyEx(v13, &DestinationString, v14, 0LL);
          }
          goto LABEL_9;
        }
        v11 = LocalBaseRegDeleteKeyEx(v18, &DestinationString, a3, 0LL, a5);
      }
      v7 = v11;
    }
LABEL_9:
    CLOSE_LOCAL_HANDLE_INTERNAL(v16, v15);
    return v7;
  }
  return 6LL;
}
