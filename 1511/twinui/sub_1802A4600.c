/*
 * XREFs of sub_1802A4600 @ 0x1802A4600
 * Callers:
 *     sub_1801E234C @ 0x1801E234C (sub_1801E234C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802A385C @ 0x1802A385C (sub_1802A385C.c)
 *     sub_1802A4D30 @ 0x1802A4D30 (sub_1802A4D30.c)
 *     sub_1802A4E0C @ 0x1802A4E0C (sub_1802A4E0C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A4600(__int64 *a1, __int64 a2)
{
  int Device3; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _QWORD *v7; // r15
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64 *); // rdi
  int v9; // eax
  int v10; // edx
  __int64 v11; // rdi
  _QWORD *v12; // r12
  __int64 v13; // rdi
  __int64 v15[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+38h]
  D3D_FEATURE_LEVEL pFeatureLevel; // [rsp+C0h] [rbp+50h] BYREF
  ID3D11Device *ppDevice; // [rsp+C8h] [rbp+58h] BYREF

  v15[1] = -2LL;
  ppDevice = 0LL;
  sub_180008184((__int64 *)&ppDevice);
  if ( D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_HARDWARE, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL) >= 0
    || (sub_180008184((__int64 *)&ppDevice),
        Device3 = D3D11CreateDevice(0LL, D3D_DRIVER_TYPE_WARP, 0LL, 0x20u, 0LL, 0, 7u, &ppDevice, &pFeatureLevel, 0LL),
        v5 = Device3,
        Device3 >= 0) )
  {
    Device3 = sub_1802A385C(&ppDevice, a1 + 15);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 518;
      goto LABEL_10;
    }
    v7 = a1 + 14;
    sub_1800CE624(a1 + 14);
    Device3 = DCompositionCreateDevice3(a1[15], &unk_1806B24A8, a1 + 14);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 519;
      goto LABEL_10;
    }
    v8 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v7;
    sub_1800CA7D0(a1 + 16);
    Device3 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64, __int64, __int64 *))(*v8)[24])(
                v8,
                a2,
                1LL,
                a1 + 16);
    v5 = Device3;
    if ( Device3 < 0 )
    {
      v6 = 522;
      goto LABEL_10;
    }
    v15[0] = 0LL;
    sub_180008184(v15);
    v9 = (**(__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v7)(*v7, &unk_1806B2488, v15);
    v5 = v9;
    if ( v9 >= 0 )
    {
      v11 = v15[0];
      v12 = a1 + 17;
      sub_180008184(a1 + 17);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, a1 + 17);
      v5 = v9;
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1[16] + 24LL))(a1[16], *v12);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v13 = v15[0];
          sub_180008184(a1 + 19);
          v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 48LL))(v13, a1 + 19);
          v5 = v9;
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v12 + 128LL))(*v12, a1[19], 1LL);
            v5 = v9;
            if ( v9 >= 0 )
            {
              v9 = sub_1802A4D30(a1);
              v5 = v9;
              if ( v9 >= 0 )
              {
                v16[0] = 0LL;
                v16[1] = 0LL;
                v9 = sub_1802A4E0C(a1, v16);
                v5 = v9;
                if ( v9 >= 0 )
                {
                  v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 24LL))(*v7);
                  v5 = v9;
                  if ( v9 >= 0 )
                  {
                    v5 = 0;
                    goto LABEL_29;
                  }
                  v10 = 544;
                }
                else
                {
                  v10 = 541;
                }
              }
              else
              {
                v10 = 539;
              }
            }
            else
            {
              v10 = 537;
            }
          }
          else
          {
            v10 = 534;
          }
        }
        else
        {
          v10 = 531;
        }
      }
      else
      {
        v10 = 528;
      }
    }
    else
    {
      v10 = 525;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", v9);
LABEL_29:
    sub_180008184(v15);
    goto LABEL_30;
  }
  v6 = 515;
LABEL_10:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", Device3);
LABEL_30:
  sub_180008184((__int64 *)&ppDevice);
  return v5;
}
