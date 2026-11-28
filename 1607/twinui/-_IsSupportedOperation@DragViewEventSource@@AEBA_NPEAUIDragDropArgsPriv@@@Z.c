/*
 * XREFs of ?_IsSupportedOperation@DragViewEventSource@@AEBA_NPEAUIDragDropArgsPriv@@@Z @ 0x18034AD74
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x180349F00 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A0F0 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x18034A240 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x18034A3B0 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall DragViewEventSource::_IsSupportedOperation(DragViewEventSource *this, struct IDragDropArgsPriv *a2)
{
  char v4; // bl
  char v6; // [rsp+58h] [rbp+10h] BYREF
  char v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  if ( (*(int (__fastcall **)(struct IDragDropArgsPriv *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_7b840471_5900_4d85_a90b_10cb85fe3552,
         &v8) >= 0
    && (v6 = 0,
        (*(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v8 + 80LL))(v8, *((_QWORD *)this + 8), &v6) >= 0)
    && v6
    && (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 56LL))(v8, &v7) >= 0
    && (v7 & 2) != 0 )
  {
    v4 = 1;
  }
  else
  {
    (*(void (__fastcall **)(struct IDragDropArgsPriv *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
