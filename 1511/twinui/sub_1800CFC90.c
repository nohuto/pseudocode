/*
 * XREFs of sub_1800CFC90 @ 0x1800CFC90
 * Callers:
 *     sub_1800D00F0 @ 0x1800D00F0 (sub_1800D00F0.c)
 * Callees:
 *     sub_1800CFCFC @ 0x1800CFCFC (sub_1800CFCFC.c)
 *     sub_1800CFDA4 @ 0x1800CFDA4 (sub_1800CFDA4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 sub_1800CFC90()
{
  HRESULT v0; // eax
  unsigned __int32 v1; // ebx
  __int64 v3; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  sub_1800CFDA4(&pUnk);
  v0 = sub_1800CFCFC(&pUnk);
  v1 = v0;
  if ( v0 < 0 )
  {
    v3 = 19LL;
  }
  else
  {
    v0 = CoRegisterClassObject(&stru_1805F3970, pUnk, 1u, 1u, &dwRegister);
    v1 = v0;
    if ( v0 >= 0 )
      return 0LL;
    v3 = 26LL;
  }
  sub_1800E45D0(
    retaddr,
    v3,
    "shell\\twinui\\notifications\\explorerhandlers\\lib\\lifetimecontrol.cpp",
    (unsigned int)v0);
  return v1;
}
