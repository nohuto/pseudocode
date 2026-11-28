/*
 * XREFs of sub_1802C0D54 @ 0x1802C0D54
 * Callers:
 *     sub_1802C0F50 @ 0x1802C0F50 (sub_1802C0F50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18035F43C @ 0x18035F43C (sub_18035F43C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802C0D54(HSTRING a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  int v10; // edx
  __int64 v11; // rdi
  PCWSTR StringRawBuffer; // rax
  LPVOID v13; // rax
  __int64 v15[2]; // [rsp+30h] [rbp-30h] BYREF
  __int16 v16; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR v17; // [rsp+48h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  HSTRING string; // [rsp+80h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+98h] [rbp+38h] BYREF

  string = a1;
  v15[1] = -2LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v5 = CoCreateInstance(&stru_1806D8068, 0LL, 1u, &stru_1806B4228, &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v15[0] = 0LL;
    v7 = sub_18035F43C(&ppv, v15);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 224;
LABEL_7:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v7);
LABEL_15:
      sub_1800CA7D0(v15);
      goto LABEL_16;
    }
    v16 = 11;
    LOWORD(v17) = -1;
    v7 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v15[0] + 48LL))(
           v15[0],
           &unk_1806A6AF8,
           &v16);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 226;
      goto LABEL_7;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 104LL))(a2, &string);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v11 = v15[0];
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v16 = 31;
      v17 = StringRawBuffer;
      v9 = (*(__int64 (__fastcall **)(__int64, void *, __int16 *))(*(_QWORD *)v11 + 48LL))(v11, &unk_1806B31D0, &v16);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v13 = ppv;
        ppv = 0LL;
        *a3 = v13;
        v6 = 0;
        goto LABEL_14;
      }
      v10 = 231;
    }
    else
    {
      v10 = 230;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v9);
LABEL_14:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_15;
  }
  sub_1800E45D0((int)retaddr, 221, (int)"shell\\twinui\\jumplist\\lib\\jumplistbrokered.cpp", v5);
LABEL_16:
  sub_180008184((__int64 *)&ppv);
  return v6;
}
