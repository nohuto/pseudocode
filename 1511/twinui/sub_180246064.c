/*
 * XREFs of sub_180246064 @ 0x180246064
 * Callers:
 *     sub_18023D81C @ 0x18023D81C (sub_18023D81C.c)
 *     sub_18023E8B0 @ 0x18023E8B0 (sub_18023E8B0.c)
 *     sub_18023F390 @ 0x18023F390 (sub_18023F390.c)
 *     sub_18023F410 @ 0x18023F410 (sub_18023F410.c)
 *     sub_18023F5C0 @ 0x18023F5C0 (sub_18023F5C0.c)
 *     sub_18023F7F0 @ 0x18023F7F0 (sub_18023F7F0.c)
 *     sub_18023F9B0 @ 0x18023F9B0 (sub_18023F9B0.c)
 *     sub_18023FA40 @ 0x18023FA40 (sub_18023FA40.c)
 *     sub_18023FAD0 @ 0x18023FAD0 (sub_18023FAD0.c)
 *     sub_18023FBB0 @ 0x18023FBB0 (sub_18023FBB0.c)
 *     sub_18023FC70 @ 0x18023FC70 (sub_18023FC70.c)
 *     sub_18023FE20 @ 0x18023FE20 (sub_18023FE20.c)
 *     sub_180244360 @ 0x180244360 (sub_180244360.c)
 *     sub_180244C90 @ 0x180244C90 (sub_180244C90.c)
 *     sub_180244D40 @ 0x180244D40 (sub_180244D40.c)
 *     sub_180244E50 @ 0x180244E50 (sub_180244E50.c)
 *     sub_180244EC0 @ 0x180244EC0 (sub_180244EC0.c)
 *     sub_180244FA0 @ 0x180244FA0 (sub_180244FA0.c)
 *     sub_180245010 @ 0x180245010 (sub_180245010.c)
 *     sub_180245080 @ 0x180245080 (sub_180245080.c)
 *     sub_180245110 @ 0x180245110 (sub_180245110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180236CC0 @ 0x180236CC0 (sub_180236CC0.c)
 *     sub_180237F20 @ 0x180237F20 (sub_180237F20.c)
 *     sub_18023F280 @ 0x18023F280 (sub_18023F280.c)
 *     sub_180245D48 @ 0x180245D48 (sub_180245D48.c)
 *     sub_180246AF0 @ 0x180246AF0 (sub_180246AF0.c)
 */

__int64 __fastcall sub_180246064(__int64 a1)
{
  char v2; // si
  int v3; // ebx
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h]
  __int64 v8; // [rsp+30h] [rbp-50h]
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+68h] [rbp-18h]

  v2 = 0;
  v3 = sub_180245D48(a1);
  if ( v3 >= 0 && !*(_BYTE *)(a1 + 584) )
  {
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 576), &v9);
    if ( !*(_BYTE *)(a1 + 584) )
    {
      v6 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      sub_1800C57DC((__int64)&v6);
      v7 = -1LL;
      v8 = -1LL;
      v3 = sub_18023F280(a1 + 96, &v6);
      if ( v3 >= 0 )
      {
        v11 = v6;
        v10 = *(_QWORD *)(a1 + 216);
        sub_180008184((__int64 *)(a1 + 608));
        v3 = sub_180237F20((__int64 *)(a1 + 608), &v10, &v11);
        if ( v3 >= 0 )
        {
          sub_180008184((__int64 *)(a1 + 544));
          v13 = 0LL;
          sub_1800AD4D8(&hstringHeader, L"Windows.Devices.Geolocation.Geolocator", 0x27u, 0x26u);
          v4 = sub_180236CC0(v13, (_QWORD *)(a1 + 544));
          v13 = 0LL;
          v3 = v4;
          if ( v4 < 0 )
          {
            if ( v4 == -2147221164 )
            {
              sub_180008184((__int64 *)(a1 + 544));
              v3 = 0;
            }
          }
          else
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 544) + 56LL))(
                   *(_QWORD *)(a1 + 544),
                   0LL);
          }
          if ( v3 >= 0 )
          {
            v3 = sub_180246AF0(a1);
            if ( v3 >= 0 )
              v2 = 1;
          }
          *(_BYTE *)(a1 + 584) = v2;
        }
      }
      sub_1800C57DC((__int64)&v6);
    }
    sub_180133920(&v9);
  }
  return (unsigned int)v3;
}
