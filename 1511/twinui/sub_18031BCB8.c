/*
 * XREFs of sub_18031BCB8 @ 0x18031BCB8
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180316AB4 @ 0x180316AB4 (sub_180316AB4.c)
 *     sub_180317A90 @ 0x180317A90 (sub_180317A90.c)
 *     sub_1803263E0 @ 0x1803263E0 (sub_1803263E0.c)
 *     sub_18033B50C @ 0x18033B50C (sub_18033B50C.c)
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 */

__int64 __fastcall sub_18031BCB8(__int64 a1, __int64 a2)
{
  int v2; // eax
  _DWORD *v3; // r15
  int v5; // esi
  __int64 v6; // rax
  int v7; // ecx
  int v8; // ebx
  DirectUI::Element *v9; // rax
  unsigned int TopLevel; // eax
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // [rsp+68h] [rbp+38h] BYREF
  int v15; // [rsp+70h] [rbp+40h] BYREF
  int v16; // [rsp+74h] [rbp+44h]
  int v17; // [rsp+78h] [rbp+48h] BYREF

  v2 = *(_DWORD *)(a2 + 64);
  v3 = (_DWORD *)a2;
  if ( v2 )
  {
    if ( v2 == 3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 32) + 264LL))(a1 + 32, 0LL);
      sub_18033B50C(a1 + 640, 4LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 104LL))(*(_QWORD *)(a1 + 200), a1 + 400);
      sub_180316AB4(a1);
    }
    else if ( v2 == 5 && *(_BYTE *)(a2 + 48) && sub_18030546C(a1) )
    {
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 + 8) + 112LL))(a1 + 8, &v17);
      v5 = v3[8];
      HIDWORD(v14) = v3[9];
      v6 = *(_QWORD *)(a1 + 32);
      LODWORD(v14) = v5;
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(v6 + 80))(a1 + 32) )
      {
        v7 = *(_DWORD *)(a1 + 964);
        if ( v7 > v17 )
          LODWORD(v14) = v17 + 2 * *(_DWORD *)(a1 + 968) - v7 + v5;
      }
      v15 = 0;
      v16 = 0;
      v8 = sub_180317A90(a1);
      v9 = (DirectUI::Element *)sub_180317A90(a1);
      TopLevel = (unsigned int)DirectUI::Element::GetTopLevel(v9);
      sub_18057D0C4(TopLevel, v8, 0, (unsigned int)&v14, (__int64)&v15);
      v11 = *(int *)(a1 + 1016);
      v14 = 0LL;
      sub_1803263E0(*(_QWORD *)(a1 + 16 * (v11 + 20)) + 344LL, &v15, v12, &v14);
      *((_QWORD *)v3 + 4) = v14;
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 200) + 104LL))(*(_QWORD *)(a1 + 200), a1 + 400);
  }
  result = (unsigned int)(v3[16] - 5);
  if ( (unsigned int)result <= 1 )
  {
    LOBYTE(a2) = 1;
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 264LL))(a1 + 32, a2);
  }
  return result;
}
