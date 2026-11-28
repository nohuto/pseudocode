/*
 * XREFs of sub_180211A94 @ 0x180211A94
 * Callers:
 *     sub_1802117A8 @ 0x1802117A8 (sub_1802117A8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EEA90 @ 0x1801EEA90 (sub_1801EEA90.c)
 *     sub_180206D14 @ 0x180206D14 (sub_180206D14.c)
 *     sub_180207A58 @ 0x180207A58 (sub_180207A58.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180211A94(__int64 a1, __int64 a2, HSTRING a3, _DWORD *a4, _QWORD *a5)
{
  int v8; // eax
  int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rdi
  unsigned __int32 v12; // eax
  const WCHAR *StringRawBuffer; // rax
  __int64 v14; // rdi
  _WORD *v15; // rax
  int v16; // eax
  int v17; // edx
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  int (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  _WORD *v24; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+68h] [rbp-A0h]
  __int64 v26; // [rsp+70h] [rbp-98h]
  UINT32 packageFamilyNameLength[2]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v28; // [rsp+80h] [rbp-88h]
  HSTRING_HEADER applicationUserModelId; // [rsp+88h] [rbp-80h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-68h]
  WCHAR packageFamilyName[72]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+138h] [rbp+30h] BYREF
  _UNKNOWN *retaddr; // [rsp+210h] [rbp+108h]

  v28 = -2LL;
  *a5 = 0LL;
  *a4 = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v23 = 0LL;
  sub_180008184(&v23);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, void *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_1806A98B0,
         &unk_1806AA6E0,
         &v23);
  v9 = v8;
  if ( v8 < 0 )
  {
    if ( v8 == -2147023741 )
      v9 = 0;
  }
  else
  {
    v21 = 0LL;
    while ( 1 )
    {
      v10 = v23;
      sub_180008184((__int64 *)&v21);
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &v21) )
        break;
      v22 = 0LL;
      memset(&applicationUserModelId, 0, sizeof(applicationUserModelId));
      sub_180008184(&v22);
      if ( (**v21)(v21, &unk_1806AA5E8, &v22) >= 0 )
      {
        v11 = v22;
        sub_1800C57DC((__int64)&applicationUserModelId);
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&applicationUserModelId.Reserved.Reserved2[16] = -1LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 32LL))(v11, &applicationUserModelId) >= 0 )
        {
          packageFamilyNameLength[1] = 65;
          packageFamilyNameLength[0] = 66;
          v12 = ParseApplicationUserModelId(
                  (PCWSTR)applicationUserModelId.Reserved.Reserved1,
                  &packageFamilyNameLength[1],
                  packageFamilyName,
                  packageFamilyNameLength,
                  packageRelativeApplicationId);
          if ( v12 )
          {
            v9 = sub_1801EEA90((int)retaddr, 1680, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
            sub_1800C57DC((__int64)&applicationUserModelId);
            sub_180008184(&v22);
            sub_180008184((__int64 *)&v21);
            goto LABEL_33;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
          if ( CompareStringOrdinal(packageFamilyName, -1, StringRawBuffer, -1, 1) == 2 )
          {
            v20 = 0LL;
            if ( (int)sub_180206D14(&v21, &v20) >= 0 )
            {
              v14 = v20;
              sub_1800C57DC((__int64)&v24);
              v25 = -1LL;
              v26 = -1LL;
              if ( (*(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v14 + 32LL))(v14, &v24) >= 0 )
              {
                *a4 = 3;
                sub_180008184(&v20);
                sub_1800C57DC((__int64)&applicationUserModelId);
                sub_180008184(&v22);
                break;
              }
            }
            sub_180008184(&v20);
          }
        }
      }
      sub_1800C57DC((__int64)&applicationUserModelId);
      sub_180008184(&v22);
    }
    sub_180008184((__int64 *)&v21);
  }
  if ( v9 >= 0 )
  {
    v15 = v24;
    if ( !v24 || !*v24 )
    {
      v20 = 0LL;
      v30 = 0LL;
      sub_1800AD4D8(&applicationUserModelId, L"Windows.Internal.StateRepository.PackageFamily", 0x2Fu, 0x2Eu);
      v16 = sub_180207A58(v30, &v20);
      v9 = v16;
      v30 = 0LL;
      if ( v16 < 0 )
      {
        v17 = 1708;
LABEL_29:
        sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
        goto LABEL_30;
      }
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v20 + 200LL))(
              v20,
              0LL,
              a3,
              &v19);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 1711;
        goto LABEL_29;
      }
      if ( (_BYTE)v19 )
      {
        v9 = -2147023741;
LABEL_30:
        sub_180008184(&v20);
        goto LABEL_33;
      }
      v16 = sub_1800C58B0((__int64)&v24, (__int64)L"Unknown", 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v16;
      if ( v16 < 0 )
      {
        v17 = 1723;
        goto LABEL_29;
      }
      sub_180008184(&v20);
      v15 = v24;
    }
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
    *a5 = v15;
    v9 = 0;
    goto LABEL_33;
  }
  sub_1800E45D0((int)retaddr, 1702, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
LABEL_33:
  sub_180008184(&v23);
  sub_1800C57DC((__int64)&v24);
  return (unsigned int)v9;
}
