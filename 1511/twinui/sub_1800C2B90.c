/*
 * XREFs of sub_1800C2B90 @ 0x1800C2B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800C2B90(__int64 a1)
{
  void **v1; // rbx
  HRESULT Service; // eax
  unsigned __int32 v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)(a1 + 128);
  sub_180008184((__int64 *)(a1 + 128));
  Service = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805F6A78, &stru_1805F6A88, v1);
  v4 = Service;
  if ( Service >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 197LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)Service);
  return v4;
}
