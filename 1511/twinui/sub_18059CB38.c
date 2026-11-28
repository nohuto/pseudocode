/*
 * XREFs of sub_18059CB38 @ 0x18059CB38
 * Callers:
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059B5FC @ 0x18059B5FC (sub_18059B5FC.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_18059CB38(const WCHAR *a1, __int64 a2)
{
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rsi
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // rdi
  HRESULT v9; // edx
  __int64 v10; // r8
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  int v15; // edx
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+28h] [rbp-39h] BYREF
  __int64 v19; // [rsp+30h] [rbp-31h] BYREF
  __int64 v20; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+40h] [rbp-21h] BYREF
  __int64 v22[2]; // [rsp+48h] [rbp-19h] BYREF
  const WCHAR *v23[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+88h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh]

  v23[2] = (const WCHAR *)-2LL;
  v23[0] = a1;
  v22[0] = 0LL;
  v25 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Storage.StorageFile", 0x1Cu, 0x1Bu);
  ActivationFactory = RoGetActivationFactory(v25, &unk_18061F6C0, v22);
  v4 = ActivationFactory;
  v25 = 0LL;
  if ( ActivationFactory >= 0 )
  {
    v21 = 0LL;
    v5 = v22[0];
    v6 = sub_1800AD470(&hstringHeader, v23);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 48LL))(
           v5,
           v6[1].Reserved.Reserved1,
           &v21);
    v4 = v7;
    v25 = 0LL;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 215, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v7);
LABEL_19:
      sub_180008184(&v21);
      goto LABEL_20;
    }
    v20 = 0LL;
    v8 = v21;
    sub_180008184(&v20);
    v4 = sub_18059B5FC(v8, v9, v10);
    if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v20), v4 < 0) )
    {
      sub_1800E45D0((int)retaddr, 217, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v4);
      goto LABEL_18;
    }
    v19 = 0LL;
    v25 = 0LL;
    sub_1800AD4D8(&hstringHeader, L"Windows.ApplicationModel.DataTransfer.SharedStorageAccessManager", 0x41u, 0x40u);
    v11 = v25;
    sub_180008184(&v19);
    v12 = RoGetActivationFactory(v11, &unk_18061F310, &v19);
    v4 = v12;
    v25 = 0LL;
    if ( v12 < 0 )
    {
      sub_1800E45D0((int)retaddr, 223, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v12);
LABEL_16:
      sub_180008184(&v19);
LABEL_18:
      sub_180008184(&v20);
      goto LABEL_19;
    }
    v13 = v19;
    WindowsDeleteString(0LL);
    string = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v13 + 48LL))(v13, v20, &string);
    v4 = v14;
    if ( v14 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v14 = sub_1800C58B0(a2, (__int64)StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
      v4 = v14;
      if ( v14 >= 0 )
      {
        v4 = 0;
        goto LABEL_15;
      }
      v15 = 227;
    }
    else
    {
      v15 = 225;
    }
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", v14);
LABEL_15:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_16;
  }
  sub_1800E45D0((int)retaddr, 211, (int)"shell\\twinui\\clicknote\\commonlib\\clicknotecommon.cpp", ActivationFactory);
LABEL_20:
  sub_180008184(v22);
  return (unsigned int)v4;
}
