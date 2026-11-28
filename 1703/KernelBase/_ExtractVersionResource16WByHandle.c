/*
 * XREFs of _ExtractVersionResource16WByHandle @ 0x1800493C8
 * Callers:
 *     _ExtractVersionResource16W @ 0x18004934C (_ExtractVersionResource16W.c)
 *     GetFileVersionInfoByHandle @ 0x18005C6B0 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     M_SeekAndRead @ 0x18004946C (M_SeekAndRead.c)
 *     GetFileSizeEx @ 0x180049650 (GetFileSizeEx.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     LoadVersionResource16 @ 0x1800AB2E8 (LoadVersionResource16.c)
 */

__int64 __fastcall ExtractVersionResource16WByHandle(HANDLE hFile, _QWORD *a2)
{
  unsigned int v2; // ebx
  void *v6; // rsi
  unsigned int v7; // eax
  __int16 v8; // [rsp+20h] [rbp-49h]
  int v9; // [rsp+24h] [rbp-45h]
  LARGE_INTEGER FileSize; // [rsp+28h] [rbp-41h] BYREF
  HANDLE v11; // [rsp+30h] [rbp-39h] BYREF
  DWORD LowPart; // [rsp+38h] [rbp-31h]
  HLOCAL v13; // [rsp+40h] [rbp-29h]
  unsigned int v14; // [rsp+48h] [rbp-21h]
  __int16 v15; // [rsp+50h] [rbp-19h]
  unsigned __int16 v16; // [rsp+74h] [rbp+Bh]
  unsigned __int16 v17; // [rsp+76h] [rbp+Dh]
  char v18; // [rsp+86h] [rbp+1Dh]

  v2 = 0;
  v11 = hFile;
  *a2 = 0LL;
  if ( hFile == (HANDLE)-1LL )
    return 0LL;
  if ( GetFileSizeEx(hFile, &FileSize) )
  {
    if ( !FileSize.HighPart )
    {
      LowPart = FileSize.LowPart;
      if ( (unsigned int)M_SeekAndRead(hFile) )
      {
        if ( v8 == 23117 )
        {
          if ( (unsigned int)M_SeekAndRead(hFile) )
          {
            if ( v9 )
            {
              if ( (unsigned int)M_SeekAndRead(hFile) )
              {
                if ( v15 == 17742 && (v18 & 0xF9) == 0 && v18 != 6 && v17 > v16 )
                {
                  v14 = v17 - v16;
                  v13 = LocalAlloc(0x40u, v14);
                  v6 = v13;
                  if ( v13 )
                  {
                    if ( (unsigned int)M_SeekAndRead(hFile) )
                    {
                      v7 = LoadVersionResource16(&v11, a2);
                      v6 = v13;
                      v2 = v7;
                    }
                    LocalFree(v6);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v2;
}
