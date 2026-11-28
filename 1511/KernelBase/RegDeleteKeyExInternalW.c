/*
 * XREFs of RegDeleteKeyExInternalW @ 0x180054AF0
 * Callers:
 *     UpdatePackageStatus @ 0x180005C60 (UpdatePackageStatus.c)
 *     RegDeleteTreeW @ 0x180054840 (RegDeleteTreeW.c)
 *     RegDeleteKeyExW @ 0x180054AD0 (RegDeleteKeyExW.c)
 *     RegDeleteKeyExInternalA @ 0x180077C00 (RegDeleteKeyExInternalA.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800A16BC (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x18001F890 (MapPredefinedHandleInternal.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x180021F80 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     LocalBaseRegDeleteKeyEx @ 0x180054BC0 (LocalBaseRegDeleteKeyEx.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007A344 (IsBaseRegCloseKeyPresent.c)
 */

__int64 __fastcall RegDeleteKeyExInternalW(HKEY a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5)
{
  unsigned int v7; // ebx
  int inited; // eax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  ULONG v11; // eax
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  HANDLE v16; // [rsp+40h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-20h] BYREF
  HKEY v18; // [rsp+70h] [rbp+8h] BYREF
  int v19; // [rsp+78h] [rbp+10h] BYREF

  v18 = a1;
  v16 = 0LL;
  v15 = 0LL;
  if ( !a2 || a4 )
    return 87LL;
  if ( a1 != HKEY_PERFORMANCE_DATA )
  {
    v7 = MapPredefinedHandleInternal(a1, &v18, &v16, (PVOID *)&v15);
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
        v10 = (unsigned __int64)v18;
        if ( ((unsigned __int8)v18 & 1) != 0 )
        {
          if ( (unsigned __int8)IsBaseRegCloseKeyPresent(v9) )
          {
            v19 = 0;
            v14 = v10 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( !(unsigned __int8)IsBaseRegCloseKeyPresent(v13)
              || (unsigned int)BaseRegGetVersion(v14, &v19)
              || v19 != 6 )
            {
              a3 &= 0xFFFFFCFF;
            }
            v7 = BaseRegDeleteKeyEx(v14, &DestinationString, a3, 0LL);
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
