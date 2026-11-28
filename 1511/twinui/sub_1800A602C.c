/*
 * XREFs of sub_1800A602C @ 0x1800A602C
 * Callers:
 *     sub_18000BCE0 @ 0x18000BCE0 (sub_18000BCE0.c)
 *     sub_18000BDF0 @ 0x18000BDF0 (sub_18000BDF0.c)
 *     sub_18000C4CC @ 0x18000C4CC (sub_18000C4CC.c)
 *     sub_18000C69C @ 0x18000C69C (sub_18000C69C.c)
 *     sub_18000D13C @ 0x18000D13C (sub_18000D13C.c)
 *     sub_1800A5FA4 @ 0x1800A5FA4 (sub_1800A5FA4.c)
 *     sub_1800A6430 @ 0x1800A6430 (sub_1800A6430.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800A602C(__int64 a1)
{
  LPVOID *ppv; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)(a1 + 672);
  if ( *(_QWORD *)(a1 + 672) )
    return 0LL;
  sub_180008184((__int64 *)(a1 + 672));
  Instance = CoCreateInstance(&stru_1805EF440, 0LL, 0x404u, &stru_1805EF450, ppv);
  v4 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  sub_1800E45D0(
    retaddr,
    2119LL,
    "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (unsigned int)Instance);
  return v4;
}
