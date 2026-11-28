/*
 * XREFs of sub_1C001C534 @ 0x1C001C534
 * Callers:
 *     sub_1C00022D0 @ 0x1C00022D0 (sub_1C00022D0.c)
 *     sub_1C0003BE0 @ 0x1C0003BE0 (sub_1C0003BE0.c)
 *     sub_1C0004460 @ 0x1C0004460 (sub_1C0004460.c)
 *     sub_1C00053F0 @ 0x1C00053F0 (sub_1C00053F0.c)
 *     sub_1C001C4A0 @ 0x1C001C4A0 (sub_1C001C4A0.c)
 *     sub_1C001C5E0 @ 0x1C001C5E0 (sub_1C001C5E0.c)
 *     sub_1C001CBD4 @ 0x1C001CBD4 (sub_1C001CBD4.c)
 *     sub_1C001DEC0 @ 0x1C001DEC0 (sub_1C001DEC0.c)
 *     sub_1C00359B0 @ 0x1C00359B0 (sub_1C00359B0.c)
 *     sub_1C0036170 @ 0x1C0036170 (sub_1C0036170.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C001C534(__int64 a1)
{
  ULONG_PTR v1; // r10
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v1 + 40) )
  {
    v3 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_QWORD *)(v3 + 8) = 0LL;
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_DWORD *)v3 = 725709938;
  }
  result = PoFxActivateComponent(*(_QWORD *)(v1 + 6088), 0LL, 1LL);
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24));
    v6 = *(_QWORD *)(v5 + 40) + 32LL * ((unsigned int)result & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 759264370;
  }
  return result;
}
