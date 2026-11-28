/*
 * XREFs of sub_18055E9FC @ 0x18055E9FC
 * Callers:
 *     sub_18054E77C @ 0x18054E77C (sub_18054E77C.c)
 *     sub_18054F458 @ 0x18054F458 (sub_18054F458.c)
 *     sub_180561974 @ 0x180561974 (sub_180561974.c)
 *     sub_1805D81C0 @ 0x1805D81C0 (sub_1805D81C0.c)
 * Callees:
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E4590 @ 0x1801E4590 (sub_1801E4590.c)
 *     sub_18025239C @ 0x18025239C (sub_18025239C.c)
 *     sub_18055E5E0 @ 0x18055E5E0 (sub_18055E5E0.c)
 */

__int64 __fastcall sub_18055E9FC(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, char a5, __int64 *a6)
{
  __int64 *v6; // r15
  int Instance; // r14d
  int v10; // eax
  __int64 *v11; // rdi
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF

  v6 = a6;
  *a6 = 0LL;
  sub_1800A978C(ppv, a1);
  if ( ppv[0] || (Instance = CoCreateInstance(&stru_1805F0CA0, 0LL, 1u, &stru_1805F0CB0, ppv), Instance >= 0) )
  {
    a6 = 0LL;
    v10 = sub_18025239C(0LL, 0, (IStream **)&a6);
    v11 = a6;
    Instance = v10;
    if ( v10 >= 0 )
    {
      a6 = 0LL;
      Instance = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64 **))(*(_QWORD *)ppv[0] + 64LL))(
                   ppv[0],
                   a3,
                   &unk_1806AB4D0,
                   &a6);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64 *, __int64 *, __int64))(*a6 + 24))(a6, v11, 2LL);
        if ( Instance >= 0 )
        {
          v14 = *a4;
          Instance = sub_18055E5E0((int)ppv[0], a6, a2, &v14, a5);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64 *))(*a6 + 88))(a6);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*v11 + 40))(v11, 0LL, 0LL, 0LL);
              if ( Instance >= 0 )
              {
                *v6 = (__int64)v11;
                (*(void (__fastcall **)(__int64 *))(*v11 + 8))(v11);
                Instance = 0;
              }
            }
          }
        }
      }
      if ( a6 )
        (*(void (__fastcall **)(__int64 *))(*a6 + 16))(a6);
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  }
  sub_1801E4590(ppv);
  return (unsigned int)Instance;
}
