/*
 * XREFs of sub_18056CE4C @ 0x18056CE4C
 * Callers:
 *     sub_18056CDCC @ 0x18056CDCC (sub_18056CDCC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054D8F4 @ 0x18054D8F4 (sub_18054D8F4.c)
 */

__int64 __fastcall sub_18056CE4C(IStream *pStream, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  IMFSourceResolver *v6; // rdi
  LPVOID v8; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp-18h] BYREF
  IMFSourceResolver *ppISourceResolver; // [rsp+50h] [rbp-10h] BYREF
  IMFByteStream *ppByteStream; // [rsp+58h] [rbp-8h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF
  IMFAttributes *ppMFAttributes; // [rsp+A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+A8h] [rbp+48h] BYREF

  v12 = a2;
  *a3 = 0LL;
  ppByteStream = 0LL;
  sub_180008184((__int64 *)&ppByteStream);
  v5 = MFCreateMFByteStreamOnStream(pStream, &ppByteStream);
  if ( v5 >= 0 )
  {
    ppISourceResolver = 0LL;
    sub_180008184((__int64 *)&ppISourceResolver);
    v5 = MFCreateSourceResolver(&ppISourceResolver);
    if ( v5 >= 0 )
    {
      ppMFAttributes = 0LL;
      sub_180008184((__int64 *)&ppMFAttributes);
      v5 = MFCreateAttributes(&ppMFAttributes, 8u);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(IMFAttributes *, void *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
               ppMFAttributes,
               &unk_1806D7FB8,
               1LL);
        if ( v5 >= 0 )
        {
          ((void (__fastcall *)(IMFAttributes *, void *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &unk_1806D8018,
            1LL);
          ((void (__fastcall *)(IMFAttributes *, void *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &unk_1806D8038,
            256LL);
          ((void (__fastcall *)(IMFAttributes *, void *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &unk_1806D8028,
            256LL);
          ((void (__fastcall *)(IMFAttributes *, void *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &unk_1806D22D8,
            1LL);
          ppv = 0LL;
          sub_1800CA7D0((__int64 *)&ppv);
          v5 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
          if ( v5 >= 0 )
          {
            v5 = sub_18054D8F4((__int64)ppv, (__int64)&unk_1806D1F20, 1);
            if ( v5 >= 0 )
            {
              v9 = 0LL;
              v6 = ppISourceResolver;
              sub_1800B27BC(&v9);
              v5 = ((__int64 (__fastcall *)(IMFSourceResolver *, IMFByteStream *, _QWORD, __int64, void *, __int64 *, volatile signed __int32 **))v6->lpVtbl->CreateObjectFromByteStream)(
                     v6,
                     ppByteStream,
                     0LL,
                     65553LL,
                     ppv,
                     &v12,
                     &v9);
              if ( v5 >= 0 )
              {
                v8 = 0LL;
                sub_180008184((__int64 *)&v8);
                v5 = CoCreateInstance(&stru_1806D7FD8, 0LL, 1u, &stru_1806D8008, &v8);
                if ( v5 >= 0 )
                  v5 = (*(__int64 (__fastcall **)(LPVOID, void *, volatile signed __int32 *, IMFAttributes *, void *, _QWORD *))(*(_QWORD *)v8 + 32LL))(
                         v8,
                         &unk_1806D7FC8,
                         v9,
                         ppMFAttributes,
                         &unk_1806D7FF8,
                         a3);
                sub_180008184((__int64 *)&v8);
              }
              sub_1800B27BC(&v9);
            }
          }
          sub_1800CA7D0((__int64 *)&ppv);
        }
      }
      sub_180008184((__int64 *)&ppMFAttributes);
    }
    sub_180008184((__int64 *)&ppISourceResolver);
  }
  sub_180008184((__int64 *)&ppByteStream);
  return (unsigned int)v5;
}
