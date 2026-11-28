/*
 * XREFs of sub_18056D234 @ 0x18056D234
 * Callers:
 *     sub_18056C9DC @ 0x18056C9DC (sub_18056C9DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18056D234(__int64 a1)
{
  HRESULT v2; // ebx
  IMFMediaType *ppMFType; // [rsp+38h] [rbp+10h] BYREF

  ppMFType = 0LL;
  sub_180008184((__int64 *)&ppMFType);
  v2 = MFCreateMediaType(&ppMFType);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(IMFMediaType *, void *, const char *))ppMFType->lpVtbl->SetGUID)(
           ppMFType,
           &unk_1806D22F8,
           "vids");
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(IMFMediaType *, void *, void *))ppMFType->lpVtbl->SetGUID)(
             ppMFType,
             &unk_1806D2308,
             &unk_1806D2318);
      if ( v2 >= 0 )
      {
        v2 = ((__int64 (__fastcall *)(IMFMediaType *, void *, __int64))ppMFType->lpVtbl->SetUINT32)(
               ppMFType,
               &unk_1806D22E8,
               2LL);
        if ( v2 >= 0 )
          v2 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, IMFMediaType *))(*(_QWORD *)a1 + 56LL))(
                 a1,
                 4294967292LL,
                 0LL,
                 ppMFType);
      }
    }
  }
  sub_180008184((__int64 *)&ppMFType);
  return (unsigned int)v2;
}
