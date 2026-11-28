/*
 * XREFs of sub_1800964C0 @ 0x1800964C0
 * Callers:
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18008B8C0 @ 0x18008B8C0 (sub_18008B8C0.c)
 *     sub_18008BE40 @ 0x18008BE40 (sub_18008BE40.c)
 *     sub_18008C410 @ 0x18008C410 (sub_18008C410.c)
 *     sub_18008CA3C @ 0x18008CA3C (sub_18008CA3C.c)
 *     sub_18008E520 @ 0x18008E520 (sub_18008E520.c)
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 *     sub_18008F9F0 @ 0x18008F9F0 (sub_18008F9F0.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180090F80 @ 0x180090F80 (sub_180090F80.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 *     sub_18012965C @ 0x18012965C (sub_18012965C.c)
 *     sub_18012BEB0 @ 0x18012BEB0 (sub_18012BEB0.c)
 *     sub_180166E30 @ 0x180166E30 (sub_180166E30.c)
 *     sub_180166E40 @ 0x180166E40 (sub_180166E40.c)
 *     sub_180166E50 @ 0x180166E50 (sub_180166E50.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180115B30 @ 0x180115B30 (sub_180115B30.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800964C0(char *a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(__int64, char); // rdi
  __int64 v5; // rax
  volatile signed __int32 *v6; // rdi
  __int64 (__fastcall *v7)(volatile signed __int32 *); // rbp
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 (__fastcall *v14)(); // rbp

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 57);
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)a1 + 656LL);
    if ( v4 == sub_1800884E0 )
    {
      v5 = *((_QWORD *)a1 + 81);
      if ( v5 )
        *(_QWORD *)(v5 + 16) = 0LL;
      v6 = (volatile signed __int32 *)*((_QWORD *)a1 + 81);
      if ( v6 )
      {
        *((_QWORD *)a1 + 81) = 0LL;
        v7 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
        if ( v7 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
          {
            v14 = *(__int64 (__fastcall **)())(*(_QWORD *)v6 + 32LL);
            if ( (char *)v14 == (char *)sub_180096360 || v14 == sub_180145FA0 || (char *)v14 == (char *)sub_18008B370 )
            {
              *((_DWORD *)v6 + 3) = -1073741823;
              operator delete((void *)v6);
            }
            else if ( (char *)v14 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v6, 1);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v14)(v6, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v7(v6);
        }
      }
      sub_180008184((__int64 *)a1 + 76);
      sub_180008184((__int64 *)a1 + 75);
      sub_1800905C0((volatile signed __int32 **)a1 + 74, v8, v9, v10);
      sub_1800905C0((volatile signed __int32 **)a1 + 73, v11, v12, v13);
      sub_180115B30(a1 + 576);
      sub_180008184((__int64 *)a1 + 71);
      sub_180008184((__int64 *)a1 + 70);
      sub_18012DECC(a1 + 552);
      *((_DWORD *)a1 + 57) = -1073741823;
      sub_180065CE0((__int64)a1);
      operator delete(a1);
    }
    else
    {
      v4((__int64)a1, 1);
    }
  }
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
