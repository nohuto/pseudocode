/*
 * XREFs of FindNextVolumeW @ 0x180042920
 * Callers:
 *     FindFirstVolumeW @ 0x180042780 (FindFirstVolumeW.c)
 * Callees:
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

BOOL __stdcall FindNextVolumeW(HANDLE hFindVolume, LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  __int64 v3; // r12
  unsigned int *v6; // rdi
  unsigned int v7; // r14d
  size_t v8; // r8
  BOOL result; // eax
  _WORD *v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rax
  __int16 v13; // cx
  _WORD *v14; // rax
  ULONG v15; // ecx
  UNICODE_STRING String2; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-38h] BYREF

  v3 = cchBufferLength;
  v6 = 0LL;
  v7 = 0;
  if ( !*((_DWORD *)hFindVolume + 1) )
    goto LABEL_4;
  while ( 1 )
  {
    v6 = (unsigned int *)((char *)hFindVolume + 24 * v7 + 8);
    if ( *v6 )
      break;
LABEL_3:
    if ( ++v7 >= *((_DWORD *)hFindVolume + 1) )
      goto LABEL_4;
  }
  v10 = (char *)hFindVolume + *v6;
  if ( *((_WORD *)v6 + 2) != 96 && (*((_WORD *)v6 + 2) != 98 || v10[48] != 92)
    || *v10 != 92
    || v10[1] != 63 && v10[1] != 92
    || v10[2] != 63
    || v10[3] != 92
    || v10[4] != 86
    || v10[5] != 111
    || v10[6] != 108
    || v10[7] != 117
    || v10[8] != 109
    || v10[9] != 101
    || v10[10] != 123
    || v10[19] != 45
    || v10[24] != 45
    || v10[29] != 45
    || v10[34] != 45
    || v10[47] != 125
    || *((_WORD *)v6 + 2) != 96
    || v10[1] != 63 )
  {
    *v6 = 0;
    goto LABEL_3;
  }
  v11 = v7 + 1;
  String1.MaximumLength = *((_WORD *)v6 + 10);
  String1.Length = String1.MaximumLength;
  String1.Buffer = (PWCH)((char *)hFindVolume + v6[4]);
  while ( (unsigned int)v11 < *((_DWORD *)hFindVolume + 1) )
  {
    v12 = *((unsigned int *)hFindVolume + 6 * v11 + 2);
    if ( (_DWORD)v12 )
    {
      if ( (v13 = *((_WORD *)hFindVolume + 12 * v11 + 6), v14 = (char *)hFindVolume + v12, v13 != 96)
        && (v13 != 98 || v14[48] != 92)
        || *v14 != 92
        || v14[1] != 63 && v14[1] != 92
        || v14[2] != 63
        || v14[3] != 92
        || v14[4] != 86
        || v14[5] != 111
        || v14[6] != 108
        || v14[7] != 117
        || v14[8] != 109
        || v14[9] != 101
        || v14[10] != 123
        || v14[19] != 45
        || v14[24] != 45
        || v14[29] != 45
        || v14[34] != 45
        || v14[47] != 125
        || v13 != 96
        || v14[1] != 63
        || (String2.MaximumLength = *((_WORD *)hFindVolume + 12 * v11 + 14),
            String2.Length = String2.MaximumLength,
            String2.Buffer = (PWCH)((char *)hFindVolume + *((unsigned int *)hFindVolume + 6 * v11 + 6)),
            RtlEqualUnicodeString(&String1, &String2, 1u)) )
      {
        *((_DWORD *)hFindVolume + 6 * v11 + 2) = 0;
      }
    }
    v11 = (unsigned int)(v11 + 1);
  }
LABEL_4:
  if ( v7 == *((_DWORD *)hFindVolume + 1) )
  {
    v15 = 18;
  }
  else
  {
    v8 = *((unsigned __int16 *)v6 + 2);
    if ( 2 * v3 >= v8 + 4 )
    {
      memcpy_0(lpszVolumeName, (char *)hFindVolume + *v6, v8);
      lpszVolumeName[1] = 92;
      result = 1;
      lpszVolumeName[(unsigned __int64)*((unsigned __int16 *)v6 + 2) >> 1] = 92;
      lpszVolumeName[((unsigned __int64)*((unsigned __int16 *)v6 + 2) >> 1) + 1] = 0;
      *v6 = 0;
      return result;
    }
    v15 = 206;
  }
  RtlSetLastWin32Error(v15);
  return 0;
}
