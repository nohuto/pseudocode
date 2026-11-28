/*
 * XREFs of ?_CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_KPEAGPEAPEAX@Z @ 0x18043AAE0
 * Callers:
 *     ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043B170 (-_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     ?CreateNtPathAndObjectAttributes@@YAJPEBGPEAU_UNICODE_STRING@@PEAU_RTL_RELATIVE_NAME_U@@PEAU_OBJECT_ATTRIBUTES@@PEAPEAX@Z @ 0x18014EAB4 (-CreateNtPathAndObjectAttributes@@YAJPEBGPEAU_UNICODE_STRING@@PEAU_RTL_RELATIVE_NAME_U@@PEAU_OBJ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_NTCreateFlagsFromCreateFlags@@YAKKK@Z @ 0x18043DC68 (-_NTCreateFlagsFromCreateFlags@@YAKKK@Z.c)
 */

__int64 __fastcall _CreateFileWithSize(
        const unsigned __int16 *a1,
        int a2,
        ULONG a3,
        struct _SECURITY_ATTRIBUTES *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned __int16 *a8,
        void **a9)
{
  int v10; // esi
  int v11; // ebx
  DWORD CreateDisposition; // edi
  ULONG CreateOptions; // eax
  int v14; // r11d
  LARGE_INTEGER v15; // rcx
  PVOID P; // [rsp+60h] [rbp-89h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-81h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+70h] [rbp-79h] BYREF
  _UNICODE_STRING NtName; // [rsp+78h] [rbp-71h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-61h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-41h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-31h] BYREF

  v10 = a2;
  v11 = 0;
  switch ( a5 )
  {
    case 1u:
      CreateDisposition = 2;
LABEL_13:
      if ( v11 < 0 )
        return (unsigned int)v11;
      break;
    case 2u:
      CreateDisposition = 5;
      break;
    case 3u:
LABEL_9:
      CreateDisposition = 1;
      break;
    case 4u:
      CreateDisposition = 3;
      break;
    case 5u:
      if ( (a2 & 0x40000000) == 0 )
        return (unsigned int)-1073741811;
      goto LABEL_9;
    default:
      CreateDisposition = AllocationSize.LowPart;
      v11 = -1073741811;
      goto LABEL_13;
  }
  v11 = CreateNtPathAndObjectAttributes(a1, &NtName, &RelativeName, &ObjectAttributes, &P);
  if ( v11 >= 0 )
  {
    CreateOptions = _NTCreateFlagsFromCreateFlags(a6, CreateDisposition);
    if ( (CreateOptions & 0x1000) != 0 )
      v10 |= 0x10000u;
    v15.QuadPart = a7;
    if ( a7 <= 0x400 )
      v15.QuadPart = 0LL;
    AllocationSize = v15;
    v11 = NtCreateFile(
            &FileHandle,
            v10 | 0x100080,
            &ObjectAttributes,
            &IoStatusBlock,
            &AllocationSize,
            v14 & 0x2FFA7,
            a3,
            CreateDisposition,
            CreateOptions,
            0LL,
            0);
    if ( v11 >= 0 )
      *a9 = FileHandle;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlReleaseRelativeName(&RelativeName);
  }
  return (unsigned int)v11;
}
