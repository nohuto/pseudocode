/*
 * XREFs of sub_1802C8410 @ 0x1802C8410
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C8410(__int64 a1, unsigned __int16 a2, int a3, __int64 a4, __int64 a5)
{
  HRESULT v9; // eax
  int v10; // esi
  HRESULT v11; // eax
  unsigned int v12; // ebx
  int v13; // r9d
  int v14; // edx
  HRESULT v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  int v18; // eax
  IUnknown *ppunk; // [rsp+28h] [rbp-41h] BYREF
  LONG pcRef; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v22[2]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h]
  __int64 v25; // [rsp+50h] [rbp-19h]
  __int64 v26; // [rsp+58h] [rbp-11h]
  int v27; // [rsp+60h] [rbp-9h]
  int v28; // [rsp+64h] [rbp-5h]
  __int128 v29; // [rsp+68h] [rbp-1h]
  __int128 v30; // [rsp+78h] [rbp+Fh]
  __int128 v31; // [rsp+88h] [rbp+1Fh]
  __int64 v32; // [rsp+98h] [rbp+2Fh]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+57h]

  v9 = OleInitialize(0LL);
  v10 = v9;
  if ( v9 < 0 )
    sub_180145174((int)retaddr, 30, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v9);
  pcRef = 0;
  ppunk = 0LL;
  sub_1800B27BC((volatile signed __int32 **)&ppunk);
  v11 = SHCreateThreadRef(&pcRef, &ppunk);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = v11;
    v14 = 35;
LABEL_9:
    sub_1800E45D0((int)retaddr, v14, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v13);
    goto LABEL_17;
  }
  v15 = SHSetThreadRef(ppunk);
  v12 = v15;
  if ( v15 < 0 )
  {
    v13 = v15;
    v14 = 36;
    goto LABEL_9;
  }
  if ( (a3 & 0x4000) != 0 )
  {
    v12 = -2147024809;
    v14 = 38;
    v13 = -2147024809;
    goto LABEL_9;
  }
  v16 = *(_QWORD *)(a1 + 24);
  v25 = 0LL;
  v26 = 0LL;
  v28 = 0;
  v24 = a2;
  v32 = a5;
  v22[0] = 104;
  v22[1] = a3;
  v23 = a4;
  v27 = 10;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v17 = combase_140(v16, 0LL);
  if ( v17 < 0 )
    sub_180145174((int)retaddr, 66, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v17);
  v18 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 24) + 32LL))(*(_QWORD *)(a1 + 24), v22);
  v12 = v18;
  if ( v18 < 0 )
    sub_1800E45D0((int)retaddr, 69, (int)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp", v18);
  if ( v10 >= 0 )
    OleUninitialize();
  SHSetThreadRef(0LL);
LABEL_17:
  sub_1800B27BC((volatile signed __int32 **)&ppunk);
  return v12;
}
