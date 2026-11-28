/*
 * XREFs of sub_1804284F8 @ 0x1804284F8
 * Callers:
 *     sub_180427840 @ 0x180427840 (sub_180427840.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180427C28 @ 0x180427C28 (sub_180427C28.c)
 *     sub_180428B30 @ 0x180428B30 (sub_180428B30.c)
 *     sub_18054D460 @ 0x18054D460 (sub_18054D460.c)
 *     sub_18056A5D0 @ 0x18056A5D0 (sub_18056A5D0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804284F8(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v8; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v12; // [rsp+30h] [rbp-20h] BYREF
  _DWORD v13[2]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]

  v14 = -2LL;
  ppv = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  v8 = PSCreateMemoryPropertyStore(&stru_1805F6738, &ppv);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    sub_1800B27BC(&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, volatile signed __int32 **))(*(_QWORD *)a3 + 80LL))(
           a3,
           L"ParseAsContact",
           &v12);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      sub_1800CA7D0(&v11);
      v8 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, const IID *, __int64 *))v12)(
             v12,
             &stru_1805F6738,
             &v11);
      if ( v8 >= 0 )
      {
        v8 = sub_18054D460(ppv, v11);
        if ( v8 >= 0 )
        {
          v8 = sub_180427C28(a1, (__int64)ppv, a2);
          if ( v8 >= 0 )
          {
            v13[0] = 1;
            v13[1] = 2;
            v8 = sub_180428B30(v13, ppv, a4, *(_QWORD *)(a1 + 48), ppv);
            if ( v8 >= 0 )
              sub_18056A5D0(a3, a1 + 24, *a4, ppv);
          }
        }
      }
      sub_1800CA7D0(&v11);
    }
    sub_1800B27BC(&v12);
  }
  sub_1800CA7D0((__int64 *)&ppv);
  return (unsigned int)v8;
}
