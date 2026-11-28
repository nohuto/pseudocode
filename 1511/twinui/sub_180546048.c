/*
 * XREFs of sub_180546048 @ 0x180546048
 * Callers:
 *     sub_180542B70 @ 0x180542B70 (sub_180542B70.c)
 *     sub_180542BA0 @ 0x180542BA0 (sub_180542BA0.c)
 *     sub_180545F8C @ 0x180545F8C (sub_180545F8C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18013F7D8 @ 0x18013F7D8 (sub_18013F7D8.c)
 *     sub_18013F888 @ 0x18013F888 (sub_18013F888.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18054651C @ 0x18054651C (sub_18054651C.c)
 *     sub_18055E098 @ 0x18055E098 (sub_18055E098.c)
 */

__int64 __fastcall sub_180546048(__int64 a1, __int64 a2, __int64 a3, UINT a4)
{
  IStream *v6; // r14
  _QWORD *v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rax
  BYTE *pInit; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD Parameter[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  UINT cbInit; // [rsp+A8h] [rbp+58h] BYREF

  cbInit = a4;
  v17 = a3;
  v6 = 0LL;
  sub_18013F7D8(Parameter);
  v7 = (_QWORD *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 136) || (sub_180008184((__int64 *)(a1 + 136)), v10 = sub_18055E098(v9, v8, a1 + 136), v10 >= 0) )
  {
    v16 = 0LL;
    sub_1800CE624(&v16);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &v16);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)*v7 + 32LL))(*v7, v16, v14);
      if ( v10 >= 0 )
      {
        v11 = sub_18054651C(v14, &v17);
        v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v7 + 40LL))(*v7, v11);
        if ( v10 >= 0 )
        {
          v10 = (*(__int64 (__fastcall **)(_QWORD, BYTE **, UINT *))(*(_QWORD *)*v7 + 64LL))(*v7, &pInit, &cbInit);
          sub_18013F888((__int64)Parameter);
          if ( v10 >= 0 )
          {
            v6 = SHCreateMemStream(pInit, cbInit);
            v10 = v6 == 0LL ? 0x8007000E : 0;
            CoTaskMemFree(pInit);
          }
        }
      }
    }
    sub_1800CE624(&v16);
  }
  if ( !PostMessageW(*(HWND *)a1, 0x407u, 0LL, (LPARAM)v6) && v6 )
    ((void (__fastcall *)(IStream *))v6->Release)(v6);
  if ( v10 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x2Eu, (__int64)&stru_180626130, v10);
  }
  sub_18013F888((__int64)Parameter);
  return (unsigned int)v10;
}
