/*
 * XREFs of sub_180205D08 @ 0x180205D08
 * Callers:
 *     sub_180205FA8 @ 0x180205FA8 (sub_180205FA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A098 @ 0x18004A098 (sub_18004A098.c)
 *     sub_18004A584 @ 0x18004A584 (sub_18004A584.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805493A8 @ 0x1805493A8 (sub_1805493A8.c)
 *     sub_180549870 @ 0x180549870 (sub_180549870.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall sub_180205D08(
        unsigned int a1,
        const ITEMIDLIST *a2,
        __int64 (__fastcall ***a3)(_QWORD, const IID *, __int64 *),
        ITEMIDLIST **a4)
{
  int v8; // ebx
  LPITEMIDLIST v9; // rdi
  __int64 v10; // rax
  unsigned __int16 v11; // si
  char *v12; // r14
  ITEMIDLIST *v13; // rsi
  void *v14; // rcx
  void *Destination; // [rsp+20h] [rbp-30h] BYREF
  void *pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  _WORD Source[2]; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-14h]
  ITEMIDLIST *v21; // [rsp+40h] [rbp-10h]
  __int64 v22; // [rsp+48h] [rbp-8h]
  rsize_t SourceSize; // [rsp+A0h] [rbp+50h] BYREF
  LPITEMIDLIST pidl; // [rsp+A8h] [rbp+58h] BYREF

  v22 = -2LL;
  *a4 = 0LL;
  v18 = 0LL;
  sub_180008184(&v18);
  v8 = (**a3)(a3, &stru_1805F6648, &v18);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, rsize_t *))(*(_QWORD *)v18 + 40LL))(v18, &pv, &SourceSize);
    if ( v8 >= 0 )
    {
      pidl = 0LL;
      v8 = sub_18004A098(a2, &pidl);
      v9 = pidl;
      if ( v8 >= 0 )
      {
        v10 = sub_180549870(pidl, a1);
        if ( v10 )
          *(_DWORD *)(v10 + 4) = -1091633152;
        if ( (unsigned int)SourceSize > 0xFFFF || (v11 = SourceSize + 8, (unsigned __int16)(SourceSize + 8) < 8u) )
        {
          v8 = -2147024362;
        }
        else
        {
          v12 = 0LL;
          Destination = 0LL;
          if ( is_mul_ok(v11, 1uLL) )
          {
            v8 = sub_18004A584(1LL, 1, v11, &Destination);
            v12 = (char *)Destination;
            if ( v8 >= 0 )
            {
              Source[0] = v11;
              Source[1] = 0;
              v20 = a1;
              memcpy_s(Destination, v11, Source, 8uLL);
              memcpy_s(v12 + 8, v11 - 8LL, pv, (unsigned int)SourceSize);
              pidl = 0LL;
              v13 = v9;
              v21 = v9;
              if ( v9 && v9->mkid.cb )
              {
                sub_1805493A8(v9, v12);
                ILFree(v9);
                v13 = v21;
              }
              pidl = 0LL;
              CoTaskMemFree(0LL);
              v9 = v13;
              pidl = v13;
              if ( v13 )
              {
                v8 = 0;
                v9 = 0LL;
                pidl = 0LL;
                *a4 = v13;
              }
              else
              {
                v8 = -2147024882;
              }
            }
          }
          else
          {
            v8 = -2147024362;
          }
          Destination = 0LL;
          CoTaskMemFree(v12);
        }
      }
      pidl = 0LL;
      CoTaskMemFree(v9);
    }
    v14 = pv;
    pv = 0LL;
    CoTaskMemFree(v14);
  }
  sub_180008184(&v18);
  return (unsigned int)v8;
}
