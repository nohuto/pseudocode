/*
 * XREFs of ?GetPrintQueue@DevicesCharmUISession@@UEAAJPEAPEAUIModernPrintQueue@@@Z @ 0x1804DD3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall DevicesCharmUISession::GetPrintQueue(DevicesCharmUISession *this, LPVOID *a2)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax
  LPVOID v5; // rax

  *a2 = 0LL;
  ppv = (LPVOID *)((char *)this + 72);
  if ( *((_QWORD *)this + 9)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9),
        result = CoCreateInstance(
                   &GUID_e0bbde88_67ba_4a0a_a452_86ef70f69ffe,
                   0LL,
                   1u,
                   &GUID_e369a144_45f1_47ff_9ce2_d7fa5d471e75,
                   ppv),
        result >= 0) )
  {
    if ( *ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 8LL))(*ppv);
    v5 = *ppv;
    *a2 = *ppv;
    return v5 == 0LL ? 0x8000FFFF : 0;
  }
  return result;
}
