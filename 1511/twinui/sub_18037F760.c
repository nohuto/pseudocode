/*
 * XREFs of sub_18037F760 @ 0x18037F760
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 */

__int64 __fastcall sub_18037F760(
        int a1,
        const WCHAR *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8,
        void *ppv)
{
  _QWORD *v9; // rdi
  HRESULT v14; // ebx

  v9 = ppv;
  ppv = 0LL;
  *v9 = 0LL;
  sub_180008184((__int64 *)&ppv);
  v14 = SHCreateItemInKnownFolder(&kfid, 0x4000u, a2, &stru_1805F5EB8, &ppv);
  if ( v14 >= 0 )
    v14 = sub_18037F850(a1, (_DWORD)ppv, a3, a4, a5, a6, a7, a8, (__int64)v9);
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v14;
}
