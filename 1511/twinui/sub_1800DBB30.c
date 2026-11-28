/*
 * XREFs of sub_1800DBB30 @ 0x1800DBB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DB628 @ 0x1800DB628 (sub_1800DB628.c)
 *     sub_1800DBBF0 @ 0x1800DBBF0 (sub_1800DBBF0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DBB30(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v11; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  __int64 v17; // [rsp+58h] [rbp+10h]

  v17 = a2;
  v16 = 0LL;
  sub_180008184(&v16);
  v8 = sub_1800DB628(a1 - 64, a3, &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 279LL;
LABEL_10:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", v13);
    goto LABEL_6;
  }
  v10 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a1 + 32LL);
  if ( v10 == sub_1800DBBF0 )
    v11 = sub_1800DBBF0(a1, v17, v16, a4, a5);
  else
    v11 = v10(a1, v17, v16, a4, a5);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 280LL;
    goto LABEL_10;
  }
  v9 = 0;
LABEL_6:
  sub_180008184(&v16);
  return v9;
}
