/*
 * XREFs of PciWriteDeviceConfigEx @ 0x1C0009020
 * Callers:
 *     PciExternalWriteDeviceConfig @ 0x1C0008E7C (PciExternalWriteDeviceConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0013C88 (WPP_RECORDER_SF_DDDDDD_ea_1C0013C88.c)
 */

__int64 __fastcall PciWriteDeviceConfigEx(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned int a4, int a5)
{
  ULONG_PTR v6; // rdi
  unsigned int v7; // eax
  unsigned int v8; // edx
  __int64 result; // rax

  v6 = a4;
  v7 = a2
     + (((unsigned __int8)*(_DWORD *)(a1 + 28) >> 5) | (8
                                                      * (*(_DWORD *)(a1 + 28) & 0x1F | (32
                                                                                      * *(unsigned __int16 *)(a1 + 24)))));
  v8 = (*(_DWORD *)(a1 + 1440) & 0x10000) != 0LL ? 4096 : 256;
  if ( a4 + a5 > v8 )
    return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 760LL), v8, a3, 12);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                         + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             (unsigned __int16)(v7 >> 8),
             (32 * (v7 & 7)) | ((unsigned __int8)v7 >> 3),
             a3,
             a4,
             a5);
  if ( (_DWORD)result != a5 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v6, 0LL);
  return result;
}
