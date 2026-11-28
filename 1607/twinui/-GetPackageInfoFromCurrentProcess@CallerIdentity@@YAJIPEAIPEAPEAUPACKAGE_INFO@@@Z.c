/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180590AD0
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180590B88 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801778B0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180275324 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        UINT32 flags,
        UINT32 *a2,
        unsigned int *a3,
        struct PACKAGE_INFO **a4)
{
  int v7; // ebx
  void *v8; // rcx
  LONG CurrentPackageInfo; // eax
  BYTE *v10; // rax
  UINT32 bufferLength; // [rsp+58h] [rbp+38h] BYREF
  UINT32 count; // [rsp+60h] [rbp+40h] BYREF
  BYTE *buffer; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(flags, &bufferLength, 0LL, &count) == 122 )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&buffer);
    v7 = CTCoAllocPolicy::Alloc(v8, 1, bufferLength, (void **)&buffer);
    if ( v7 >= 0 )
    {
      CurrentPackageInfo = GetCurrentPackageInfo(flags, &bufferLength, buffer, &count);
      v7 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v7 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v7 >= 0 )
      {
        v10 = buffer;
        buffer = 0LL;
        *(_QWORD *)a3 = v10;
        *a2 = count;
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v7;
}
