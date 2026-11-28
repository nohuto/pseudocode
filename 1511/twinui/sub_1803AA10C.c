/*
 * XREFs of sub_1803AA10C @ 0x1803AA10C
 * Callers:
 *     sub_1803A9300 @ 0x1803A9300 (sub_1803A9300.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1803A47A0 @ 0x1803A47A0 (sub_1803A47A0.c)
 *     sub_1803A9254 @ 0x1803A9254 (sub_1803A9254.c)
 *     sub_1803A942C @ 0x1803A942C (sub_1803A942C.c)
 *     sub_1803A96D8 @ 0x1803A96D8 (sub_1803A96D8.c)
 *     sub_1803A97C8 @ 0x1803A97C8 (sub_1803A97C8.c)
 *     sub_1803A9E00 @ 0x1803A9E00 (sub_1803A9E00.c)
 *     sub_1803A9EB4 @ 0x1803A9EB4 (sub_1803A9EB4.c)
 *     sub_1803A9FF8 @ 0x1803A9FF8 (sub_1803A9FF8.c)
 *     sub_1803AA08C @ 0x1803AA08C (sub_1803AA08C.c)
 *     sub_1803AA468 @ 0x1803AA468 (sub_1803AA468.c)
 *     sub_1803AB614 @ 0x1803AB614 (sub_1803AB614.c)
 *     sub_1803AB9A0 @ 0x1803AB9A0 (sub_1803AB9A0.c)
 */

__int64 __fastcall sub_1803AA10C(int *a1, DirectUI::Element *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  DirectUI::Element *v8; // rax
  struct HGADGET__ *DisplayNode; // rax
  int v10; // r14d
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // r14d
  int v15; // eax
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // r13d
  int v20; // r8d
  DirectUI::Element *v21; // rdx
  int v22; // eax
  __int64 v23; // rsi
  int v24; // r14d
  DirectUI::Element *v25; // rax
  int v26; // r14d
  __int64 v27; // rcx
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rsi
  char v31; // di
  __int64 v32; // rax
  __int64 v33; // rdx
  int v35; // [rsp+50h] [rbp-39h] BYREF
  __int64 v36; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v37; // [rsp+60h] [rbp-29h] BYREF
  __int64 v38; // [rsp+68h] [rbp-21h]
  __int64 v39; // [rsp+70h] [rbp-19h] BYREF
  __int64 v40; // [rsp+78h] [rbp-11h] BYREF
  __int64 v41; // [rsp+80h] [rbp-9h]
  __int64 v42; // [rsp+88h] [rbp-1h]
  __int64 v43[10]; // [rsp+90h] [rbp+7h] BYREF

  v4 = *(_QWORD *)a1;
  v36 = a4;
  v42 = a3;
  v8 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  DisplayNode = DirectUI::Element::GetDisplayNode(v8);
  if ( (unsigned int)AdjustClipInsideRef(DisplayNode, 1LL) )
  {
    v39 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 64LL))(*(_QWORD *)a1);
    v11 = v39;
    sub_180007414(&v39);
    v12 = *(_QWORD *)a2;
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 96LL))(*(_QWORD *)a1);
    v10 = (*(__int64 (__fastcall **)(DirectUI::Element *, __int64, __int64, __int64, __int64, int *, unsigned int *))(v12 + 360))(
            a2,
            v11,
            a3,
            v36,
            v13,
            &v35,
            &v37);
    if ( v10 < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 72LL))(*(_QWORD *)a1);
    }
    else
    {
      v14 = a1[3];
      *((_QWORD *)a1 + 2) = a2;
      v15 = sub_1803A9FF8((__int64)a1, a2);
      a1[3] = v15;
      v16 = v15;
      LOBYTE(v17) = sub_1803A942C(a1, a2);
      sub_1803AA08C((__int64)a1, v17, v16);
      v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1);
      sub_1803A47A0(v18, a1[2], v14, 1);
      sub_1803A47A0((__int64)a2, a1[2], a1[3], 0);
      v19 = sub_1803AA468(a1);
      if ( v19 < 0 )
        goto LABEL_10;
      v20 = a1[3];
      v21 = (DirectUI::Element *)*((_QWORD *)a1 + 2);
      LODWORD(v41) = 0;
      v22 = sub_1803A9E00(a1, v21, v20);
      v23 = *(_QWORD *)a1;
      v24 = v22;
      LODWORD(v38) = 0;
      HIDWORD(v41) = v22;
      v25 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
      HIDWORD(v38) = v24 - DirectUI::Element::GetHeight(v25) + 1;
      v26 = sub_1803A9EB4(a1, v35, &v40, v43);
      sub_1803A96D8((__int64 **)a1, 1);
      if ( (v35 & 4) != 0 )
      {
        v28 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1);
        v19 = sub_1803AB9A0(v28, v11, v42, v36, v35, 0LL, 1);
      }
      if ( v19 < 0
        || (v36 = 0LL,
            LOBYTE(v27) = 1,
            ChangeCurrentAnimationScenario(v27, &unk_18063E0E0),
            v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 24LL))(*(_QWORD *)a1),
            v10 = sub_1803A9254(&v36, v29, v38, (__int64)a2, v41, v26, v40, v43[0], (__int64)(a1 + 6)),
            ChangeCurrentAnimationScenario(0LL, &unk_18063E0E0),
            sub_1801F49F0(&v36),
            v10 < 0) )
      {
LABEL_10:
        sub_1803A97C8(a1);
        v10 = 0;
      }
      else
      {
        v30 = *(_QWORD *)a1;
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 104LL))(*(_QWORD *)a1, v37);
        v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v30 + 40LL))(v30);
        LOBYTE(v33) = v31;
        sub_1803AB614(v32, v33);
        (*(void (__fastcall **)(_QWORD, DirectUI::Element *))(**(_QWORD **)a1 + 112LL))(*(_QWORD *)a1, a2);
      }
    }
    sub_180008184(&v39);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v10;
}
