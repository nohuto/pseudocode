/*
 * XREFs of GetFullPathNameA @ 0x180058F40
 * Callers:
 *     PathSearchAndQualifyA @ 0x1800B3BB0 (PathSearchAndQualifyA.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

DWORD __stdcall GetFullPathNameA(LPCSTR lpFileName, DWORD nBufferLength, LPSTR lpBuffer, LPSTR *lpFilePart)
{
  WCHAR *Heap; // rax
  WCHAR *v8; // rdi
  int FullPathName_UEx; // eax
  int v10; // eax
  RTL_PATH_TYPE v11; // eax
  NTSTATUS v12; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+30h] [rbp-40h] BYREF
  ULONG BytesInMultiByteString; // [rsp+34h] [rbp-3Ch] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-30h] BYREF
  _STRING AnsiString; // [rsp+50h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF

  v16 = 0LL;
  BytesInMultiByteString = 0;
  if ( (unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20AuLL);
    v8 = Heap;
    if ( Heap )
    {
      FullPathName_UEx = RtlGetFullPathName_UEx(
                           UnicodeString.Buffer,
                           0x208u,
                           Heap,
                           (PWSTR *)((unsigned __int64)&v16 & -(__int64)(lpFilePart != 0LL)),
                           &InputPathType);
      if ( FullPathName_UEx >= 0 )
      {
        if ( (unsigned int)InputPathType > 0x208 )
        {
          RtlSetLastWin32Error(0xCEu);
        }
        else
        {
          v10 = RtlUnicodeToMultiByteSize((PULONG)&InputPathType, v8, InputPathType);
          if ( v10 >= 0 )
          {
            v11 = InputPathType;
            if ( InputPathType == RtlPathTypeUnknown )
            {
LABEL_16:
              RtlFreeUnicodeString(&UnicodeString);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
              return InputPathType;
            }
            if ( !v16 )
            {
LABEL_10:
              if ( v11 )
              {
                if ( v11 >= nBufferLength )
                {
                  InputPathType = v11 + 1;
                }
                else
                {
                  RtlInitUnicodeString(&DestinationString, v8);
                  v12 = pfnUnicodeStringToEightBitString(&AnsiString, &DestinationString, 1u);
                  if ( v12 < 0 )
                  {
                    BaseSetLastNTError(v12);
                    InputPathType = RtlPathTypeUnknown;
                  }
                  else
                  {
                    memcpy_0(lpBuffer, AnsiString.Buffer, (unsigned int)(InputPathType + 1));
                    RtlFreeAnsiString(&AnsiString);
                    if ( lpFilePart )
                    {
                      if ( v16 )
                        *lpFilePart = &lpBuffer[BytesInMultiByteString];
                      else
                        *lpFilePart = 0LL;
                    }
                  }
                }
              }
              goto LABEL_16;
            }
            v10 = RtlUnicodeToMultiByteSize(&BytesInMultiByteString, v8, 2 * ((v16 - (__int64)v8) >> 1));
            if ( v10 >= 0 )
            {
              v11 = InputPathType;
              goto LABEL_10;
            }
          }
          BaseSetLastNTError(v10);
        }
        v11 = RtlPathTypeUnknown;
        InputPathType = RtlPathTypeUnknown;
        goto LABEL_10;
      }
      BaseSetLastNTError(FullPathName_UEx);
      RtlFreeUnicodeString(&UnicodeString);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      RtlFreeUnicodeString(&UnicodeString);
      BaseSetLastNTError(-1073741801);
    }
  }
  return 0;
}
