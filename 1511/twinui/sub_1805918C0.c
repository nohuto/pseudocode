/*
 * XREFs of sub_1805918C0 @ 0x1805918C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180591720 @ 0x180591720 (sub_180591720.c)
 *     sub_180591944 @ 0x180591944 (sub_180591944.c)
 */

__int64 __fastcall sub_1805918C0(__int64 a1)
{
  void *ppv; // [rsp+40h] [rbp+8h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( SHCreateItemInKnownFolder(&kfid, 0x4000u, *(PCWSTR *)(a1 + 16), &stru_1805F5EB8, &ppv) < 0 )
    sub_180591944(*(_QWORD *)(a1 + 16), 0LL, *(unsigned int *)(a1 + 24));
  else
    sub_180591720((__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv, *(_DWORD *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
  return sub_180008184((__int64 *)&ppv);
}
