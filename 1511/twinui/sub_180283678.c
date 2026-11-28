/*
 * XREFs of sub_180283678 @ 0x180283678
 * Callers:
 *     sub_180160A30 @ 0x180160A30 (sub_180160A30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_180283678(__int64 a1, char a2)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rcx

  v4 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 168);
  if ( v4 )
    sub_18027F8C8(v4);
  sub_180142FFC((void **)(a1 + 160));
  sub_180136840((__int64 *)(a1 + 144));
  sub_180008184((__int64 *)(a1 + 136));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 128));
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
