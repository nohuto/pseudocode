/*
 * XREFs of sub_1800C04F0 @ 0x1800C04F0
 * Callers:
 *     sub_1800BF6C0 @ 0x1800BF6C0 (sub_1800BF6C0.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1800F9E10 @ 0x1800F9E10 (sub_1800F9E10.c)
 *     sub_18010DFA0 @ 0x18010DFA0 (sub_18010DFA0.c)
 *     sub_180124750 @ 0x180124750 (sub_180124750.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_18014A434 @ 0x18014A434 (sub_18014A434.c)
 *     sub_18014A45C @ 0x18014A45C (sub_18014A45C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800C04F0(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  volatile signed __int32 *dwindex; // rdi
  _DWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 result; // rax
  unsigned int v13; // esi
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v15)(); // rbx
  __int64 v16; // r14
  __int64 v17; // r14

  dwindex = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    v9 = qword_18075FC18;
    *(_QWORD *)v7 = &off_180657FC0;
    *(_QWORD *)v7 = off_1805F6958;
    v7[3] = 1;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    *v8 = off_1805F0D40;
    v10 = *a4;
    v8[2] = *a4;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *((_DWORD *)v8 + 6) = *((_DWORD *)a4 + 2);
    v11 = a4[2];
    v8[4] = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    dwindex = (volatile signed __int32 *)v8;
  }
  result = sub_1800F16B0(3, 2, a3, 0, (DWORD)dwindex, APTTYPE_STA);
  v13 = result;
  if ( dwindex )
  {
    v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)dwindex + 16LL);
    if ( (char *)v14 == (char *)sub_1800ED230 )
    {
      if ( _InterlockedExchangeAdd(dwindex + 3, 0xFFFFFFFF) != 1 )
        return v13;
      v15 = *(__int64 (__fastcall **)())(*(_QWORD *)dwindex + 32LL);
      if ( v15 == sub_1800ED410 )
      {
        sub_18014A434(dwindex);
        operator delete((void *)dwindex);
      }
      else if ( (char *)v15 == (char *)sub_18009F460 )
      {
        v16 = *((_QWORD *)dwindex + 4);
        if ( v16 )
        {
          *((_QWORD *)dwindex + 4) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        v17 = *((_QWORD *)dwindex + 2);
        if ( v17 )
        {
          *((_QWORD *)dwindex + 2) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        *((_DWORD *)dwindex + 3) = -1073741823;
        operator delete((void *)dwindex);
      }
      else if ( v15 == sub_1800E5910 )
      {
        sub_18014A45C(dwindex);
        operator delete((void *)dwindex);
      }
      else if ( (char *)v15 == (char *)sub_1800077E0 )
      {
        sub_1800077E0(dwindex, 1);
      }
      else if ( (char *)v15 == (char *)sub_1800F9E10 )
      {
        sub_1800F9E10(dwindex, 1LL);
      }
      else if ( (char *)v15 == (char *)sub_1801248F0 )
      {
        sub_1801248F0(dwindex, 1LL);
      }
      else if ( (char *)v15 == (char *)sub_180124750 )
      {
        sub_180124750(dwindex, 1LL);
      }
      else if ( (char *)v15 == (char *)sub_18010DFA0 )
      {
        sub_18010DFA0(dwindex, 1LL);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v15)(dwindex, 1LL);
      }
      dwindex = (volatile signed __int32 *)qword_18075FC18;
      if ( !qword_18075FC18 )
        return v13;
      v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    v14(dwindex);
    return v13;
  }
  return result;
}
