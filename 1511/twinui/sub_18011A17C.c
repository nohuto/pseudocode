/*
 * XREFs of sub_18011A17C @ 0x18011A17C
 * Callers:
 *     sub_18011A7C0 @ 0x18011A7C0 (sub_18011A7C0.c)
 * Callees:
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_18005E914 @ 0x18005E914 (sub_18005E914.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     sub_18009C1E8 @ 0x18009C1E8 (sub_18009C1E8.c)
 *     sub_1800A32B0 @ 0x1800A32B0 (sub_1800A32B0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800A95B0 @ 0x1800A95B0 (sub_1800A95B0.c)
 *     sub_1800AD220 @ 0x1800AD220 (sub_1800AD220.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010A330 @ 0x18010A330 (sub_18010A330.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_18011ABDC @ 0x18011ABDC (sub_18011ABDC.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_18011A17C(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  int v7; // eax
  HRESULT InterfaceAndReleaseStream; // r14d
  _DWORD *v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64); // rdi
  int v13; // eax
  LPVOID v14; // rdi
  volatile signed __int64 *v15; // rbx
  __int64 (__fastcall *v16)(volatile signed __int64 *); // rdi
  __int64 v17; // rbx
  PCWSTR StringRawBuffer; // rdi
  PCWSTR v19; // rax
  IStream *v21; // rcx
  int v22; // r9d
  int v23; // edx
  volatile signed __int64 *v24; // [rsp+28h] [rbp-69h] BYREF
  __int128 v25; // [rsp+30h] [rbp-61h] BYREF
  __int64 v26; // [rsp+40h] [rbp-51h] BYREF
  __int64 v27; // [rsp+48h] [rbp-49h]
  char v28; // [rsp+50h] [rbp-41h]
  __int64 v29; // [rsp+58h] [rbp-39h]
  _DWORD v30[4]; // [rsp+68h] [rbp-29h] BYREF
  void *Block; // [rsp+78h] [rbp-19h]
  char v32; // [rsp+80h] [rbp-11h]
  __int64 *v33; // [rsp+88h] [rbp-9h] BYREF
  int v34; // [rsp+A0h] [rbp+Fh]
  void *retaddr; // [rsp+F0h] [rbp+5Fh]
  char v36; // [rsp+F8h] [rbp+67h] BYREF
  LPVOID ppv; // [rsp+110h] [rbp+7Fh] BYREF

  v29 = -2LL;
  v6 = a1 + 3;
  sub_1800A32B0((__int64)(a1 + 3), v30);
  *(_QWORD *)&v25 = v6;
  *((_QWORD *)&v25 + 1) = a1 + 1;
  sub_18004AF84((__int64)&v26, &v25);
  sub_18009C1E8(&v24, a1);
  if ( !v24 )
    goto LABEL_18;
  v7 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 48LL))(a3, &v36);
  InterfaceAndReleaseStream = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0((int)retaddr, 957, (int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v7);
    goto LABEL_19;
  }
  if ( !v36 )
  {
    sub_1801E60AC(retaddr, 967LL, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", 2147942421LL);
LABEL_18:
    InterfaceAndReleaseStream = 0;
    goto LABEL_19;
  }
  ppv = 0LL;
  InterfaceAndReleaseStream = -2147467259;
  v9 = (_DWORD *)a1[2];
  if ( !v9 )
    goto LABEL_39;
  *(_QWORD *)&v25 = 0LL;
  if ( v9[6] == 2 )
  {
    v10 = (__int64)v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    a1[2] = 0LL;
    sub_18005E914(&v25, (__int64)v9);
    v10 = v25;
  }
  ppv = 0LL;
  if ( *(_DWORD *)(v10 + 24) == 2 )
  {
    v11 = *(_QWORD *)(v10 + 32);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11 + 8LL))(*(_QWORD *)(v10 + 32));
      InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, const IID *, LPVOID *))(*(_QWORD *)v11 + 24LL))(
                                    v11,
                                    &stru_18060EFC0,
                                    &ppv);
    }
    else
    {
      ppv = 0LL;
      InterfaceAndReleaseStream = -2147024809;
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    v21 = *(IStream **)(v10 + 16);
    *(_QWORD *)(v10 + 16) = 0LL;
    InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v21, &stru_18060EFC0, &ppv);
  }
  v12 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL);
  if ( v12 == sub_180097310 )
    sub_180097310(v10);
  else
    v12(v10);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, a2, a3);
    InterfaceAndReleaseStream = v13;
    if ( v13 >= 0 )
    {
      v14 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
      }
      goto LABEL_18;
    }
    v22 = v13;
    v23 = 963;
  }
  else
  {
LABEL_39:
    v22 = InterfaceAndReleaseStream;
    v23 = 962;
  }
  sub_1800E45D0((int)retaddr, v23, (int)"shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v22);
  sub_180119998((__int64 *)&ppv);
LABEL_19:
  v15 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    v16 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v15 + 16);
    if ( v16 == sub_1800A95B0 )
    {
      sub_1800A95B0(v15);
    }
    else if ( v16 == sub_1800AD220 )
    {
      sub_1800AD220(v15);
    }
    else if ( v16 == sub_18010A330 )
    {
      sub_18010A330(v15);
    }
    else
    {
      v16(v15);
    }
  }
  if ( v28 )
  {
    v28 = 0;
    v17 = v27;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)v27 + 16LL), 0LL);
    v19 = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)v17 + 8LL), 0LL);
    sub_18011ABDC(v26, v19, StringRawBuffer);
  }
  if ( v34 )
    sub_1800A4E84(&v33);
  if ( v32 )
  {
    free(Block);
    v32 = 0;
  }
  Block = 0LL;
  return (unsigned int)InterfaceAndReleaseStream;
}
