/*
 * XREFs of PciVirtualization_Constructor @ 0x1C003F1A0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0009240 (memset.c)
 *     PciVirtualizationCheckAcsSupport @ 0x1C004D730 (PciVirtualizationCheckAcsSupport.c)
 */

__int64 __fastcall PciVirtualization_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v6; // rax
  __int64 result; // rax

  if ( (unsigned __int16)a4 < 0x50u )
    return 3221225473LL;
  v6 = *(_QWORD *)(a1 + 136);
  if ( !v6 || !*(_WORD *)(v6 + 226) )
    return 3221225485LL;
  result = PciVirtualizationCheckAcsSupport(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    memset(a5, 0, 0x50uLL);
    *a5 = 65616;
    *((_QWORD *)a5 + 2) = PciBusInterface_Reference;
    *((_QWORD *)a5 + 3) = PciVirtualization_Dereference;
    *((_QWORD *)a5 + 5) = PciVirtualization_GetFunctionData;
    *((_QWORD *)a5 + 4) = PciVirtualization_SetFunctionData;
    *((_QWORD *)a5 + 6) = PciVirtualization_GetLocation;
    *((_QWORD *)a5 + 7) = PciVirtualization_GetResources;
    *((_QWORD *)a5 + 8) = PciVirtualization_EnableVirtualization;
    *((_QWORD *)a5 + 9) = PciVirtualization_GetVirtualFunctionProbedBars;
    result = 0LL;
    *((_QWORD *)a5 + 1) = a1;
  }
  return result;
}
