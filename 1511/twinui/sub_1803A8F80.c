/*
 * XREFs of sub_1803A8F80 @ 0x1803A8F80
 * Callers:
 *     sub_18039DA78 @ 0x18039DA78 (sub_18039DA78.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_1803A47A0 @ 0x1803A47A0 (sub_1803A47A0.c)
 *     sub_1803A8DEC @ 0x1803A8DEC (sub_1803A8DEC.c)
 *     sub_1803A91E8 @ 0x1803A91E8 (sub_1803A91E8.c)
 *     sub_1803A942C @ 0x1803A942C (sub_1803A942C.c)
 *     sub_1803A96D8 @ 0x1803A96D8 (sub_1803A96D8.c)
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 *     sub_1803A9E00 @ 0x1803A9E00 (sub_1803A9E00.c)
 *     sub_1803AA058 @ 0x1803AA058 (sub_1803AA058.c)
 *     sub_1803AB614 @ 0x1803AB614 (sub_1803AB614.c)
 */

__int64 __fastcall sub_1803A8F80(_QWORD *a1, unsigned int a2)
{
  DirectUI::Element *v4; // rax
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v6; // ebp
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rsi
  char v18; // di
  __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // esi
  const wchar_t *v22; // rax
  __int64 v23; // rcx
  __int64 v25; // [rsp+50h] [rbp+8h]
  __int64 v26; // [rsp+60h] [rbp+18h] BYREF

  v4 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  DisplayNode = DirectUI::Element::GetDisplayNode(v4);
  v6 = 0;
  if ( (unsigned int)AdjustClipInsideRef(DisplayNode, 1LL) )
  {
    if ( (unsigned __int8)sub_1803A8DEC(a1) )
    {
      if ( !*((_DWORD *)a1 + 3) )
        *((_DWORD *)a1 + 3) = 1;
    }
    else
    {
      *((_DWORD *)a1 + 3) = 0;
    }
    if ( a2 && a2 != *((_DWORD *)a1 + 3) )
    {
      v7 = *a1;
      *((_DWORD *)a1 + 2) = 1;
      *((_DWORD *)a1 + 3) = a2;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      LOBYTE(v9) = sub_1803A942C(a1, v8);
      sub_1803AA058(a1, v9, a2);
      v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      sub_1803A47A0(v10, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), 0);
      LODWORD(v25) = 0;
      v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      v12 = sub_1803A9E00(a1, v11, *((unsigned int *)a1 + 3));
      LOBYTE(v13) = 1;
      HIDWORD(v25) = v12;
      sub_1803A96D8(a1, v13);
      v26 = 0LL;
      LOBYTE(v14) = 1;
      ChangeCurrentAnimationScenario(v14, &unk_18063E0E0);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
      if ( (int)sub_1803A91E8(&v26, v15, v25, a1 + 3) < 0 )
      {
        sub_1803A97C8(a1);
      }
      else
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1);
        v17 = *a1;
        v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 104LL))(*a1, *(unsigned int *)(v16 + 480));
        v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
        LOBYTE(v20) = v18;
        sub_1803AB614(v19, v20);
        if ( (qword_18075F640 & 8) != 0 )
        {
          v21 = *(_DWORD *)((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 24LL))(*a1) + 396);
          v22 = (const wchar_t *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 48LL))(*a1);
          sub_180374608(v23, &stru_180659F50, v22, v21, *((_DWORD *)a1 + 3));
        }
      }
      ChangeCurrentAnimationScenario(0LL, &unk_18063E0E0);
      sub_1801F49F0(&v26);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
