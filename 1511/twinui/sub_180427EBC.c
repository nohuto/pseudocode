/*
 * XREFs of sub_180427EBC @ 0x180427EBC
 * Callers:
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 *     sub_180428280 @ 0x180428280 (sub_180428280.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180427180 @ 0x180427180 (sub_180427180.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 *     sub_18054D750 @ 0x18054D750 (sub_18054D750.c)
 *     sub_180550364 @ 0x180550364 (sub_180550364.c)
 *     sub_180550BB0 @ 0x180550BB0 (sub_180550BB0.c)
 *     sub_18056A894 @ 0x18056A894 (sub_18056A894.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180427EBC(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, char a4, IID *riid, void **ppv)
{
  IShellFolder *v9; // rbx
  int v10; // ebx
  DWORD v11; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  void *ppvItem; // [rsp+48h] [rbp-18h] BYREF
  HANDLE hHandle[2]; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+80h] [rbp+20h] BYREF

  hHandle[1] = (HANDLE)-2LL;
  ppvItem = 0LL;
  if ( a1 )
    v9 = a1 + 3;
  else
    v9 = 0LL;
  sub_180008184((__int64 *)&ppvItem);
  v10 = SHCreateItemWithParent(0LL, v9, a2, &stru_1805F5EB8, &ppvItem);
  if ( v10 >= 0 )
  {
    hHandle[0] = 0LL;
    v10 = sub_18056A894((_DWORD)ppvItem, (unsigned int)&unk_1806214E8, (unsigned int)L"StreamSync", 0, (__int64)hHandle);
    if ( v10 >= 0 )
    {
      v10 = -2147467259;
      v11 = WaitForSingleObject(hHandle[0], -(a4 != 0));
      if ( v11 == 258 )
      {
        v10 = PSCreateMemoryPropertyStore(riid, ppv);
      }
      else if ( !v11 )
      {
        v14 = 0LL;
        sub_1800CA7D0(&v14);
        v10 = sub_180427180((__int64)a2, v12, &v14);
        if ( v10 >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v10 = sub_18054D6B8(v14, &unk_1806214E8, &pv);
          if ( v10 >= 0 )
          {
            v10 = sub_18054D750(v14, &unk_1806A6390, &v19);
            if ( v10 >= 0 )
            {
              v15 = 0LL;
              sub_180008184(&v15);
              sub_180550BB0(v19);
              v10 = sub_180550364((PCWSTR)pv);
              if ( v10 >= 0 )
                v10 = (*(__int64 (__fastcall **)(__int64, __int64, void *, IID *, void **))(*(_QWORD *)v15 + 24LL))(
                        v15,
                        a3,
                        &unk_1806A97B0,
                        riid,
                        ppv);
              sub_180008184(&v15);
            }
          }
          CoTaskMemFree(pv);
        }
        sub_1800CA7D0(&v14);
      }
    }
    sub_180142FFC(hHandle);
  }
  sub_180008184((__int64 *)&ppvItem);
  return (unsigned int)v10;
}
