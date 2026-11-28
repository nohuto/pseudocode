/*
 * XREFs of PciWriteDeviceConfigEx @ 0x1C0008B50
 * Callers:
 *     PciExternalWriteDeviceConfig @ 0x1C00089AC (PciExternalWriteDeviceConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000A8B0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0012688 (WPP_RECORDER_SF_DDDDDD_ea_1C0012688.c)
 */

__int64 __fastcall PciWriteDeviceConfigEx(__int64 a1, unsigned __int16 a2, __int64 a3, unsigned int a4, int a5)
{
  int v6; // r10d
  ULONG_PTR v7; // rdi
  unsigned int v9; // r8d
  unsigned int v10; // ebp
  __int64 v11; // r8
  unsigned int v12; // edx
  __int64 result; // rax

  v6 = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
  v7 = a4;
  v9 = a2 + (v6 | (8 * (*(_DWORD *)(a1 + 28) & 0x1F | (32 * *(unsigned __int16 *)(a1 + 24)))));
  v10 = (unsigned __int16)(v9 >> 8);
  v11 = (32
       * (((_BYTE)a2
         + ((unsigned __int8)v6 | (unsigned __int8)(8 * (*(_BYTE *)(a1 + 28) & 0x1F | (32 * *(_WORD *)(a1 + 24)))))) & 7)) | (unsigned int)((unsigned __int8)v9 >> 3);
  v12 = (*(_DWORD *)(a1 + 1432) & 0x10000) != 0LL ? 4096 : 256;
  if ( (int)v7 + a5 > v12 )
    return WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 728LL), v12, v11, 12);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                + 32LL)
                                                                                    + 40LL))(
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
             v10,
             v11,
             a3,
             v7,
             a5);
  if ( (_DWORD)result != a5 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v7, 0LL);
  return result;
}
