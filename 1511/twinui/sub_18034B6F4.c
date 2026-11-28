/*
 * XREFs of sub_18034B6F4 @ 0x18034B6F4
 * Callers:
 *     sub_18034C1BC @ 0x18034C1BC (sub_18034C1BC.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18032462C @ 0x18032462C (sub_18032462C.c)
 *     sub_18033EEB4 @ 0x18033EEB4 (sub_18033EEB4.c)
 *     sub_18033EF38 @ 0x18033EF38 (sub_18033EF38.c)
 *     sub_180348B80 @ 0x180348B80 (sub_180348B80.c)
 *     sub_180348C00 @ 0x180348C00 (sub_180348C00.c)
 *     sub_18034AC10 @ 0x18034AC10 (sub_18034AC10.c)
 *     sub_18034B2D4 @ 0x18034B2D4 (sub_18034B2D4.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_18034B6F4(__int64 a1, DirectUI::Element *a2, _DWORD *a3)
{
  int v6; // r14d
  __int64 v7; // rax
  __int64 v8; // r15
  int *v9; // rbx
  bool v10; // zf
  int v11; // edi
  int Animation; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int128 v20; // [rsp+30h] [rbp-20h] BYREF
  int v21; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+44h] [rbp-Ch]
  int v23; // [rsp+48h] [rbp-8h]
  int v24; // [rsp+4Ch] [rbp-4h]
  char v25; // [rsp+98h] [rbp+48h] BYREF

  v6 = sub_18034B2D4((_QWORD *)a1, (__int64)a2);
  v7 = sub_180348C00((__int64)a2);
  v8 = v7;
  if ( v7 )
    (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v7 + 32LL))(v7, a3 + 9);
  sub_18033EEB4(&v21, a2);
  if ( v6 >= 0 )
  {
    v9 = a3 + 9;
    if ( !sub_1801380D4(&v21, a3 + 9) )
    {
      if ( DirectUI::Element::IsRTL(a2) )
        v10 = v23 == a3[11];
      else
        v10 = v21 == *v9;
      if ( v10 && (v11 = v22, v22 == a3[10]) && v8 )
      {
        if ( (int)sub_18032462C(&v20) >= 0
          && (int)GsDriverEntry_0(v20, a2) >= 0
          && (*(_QWORD *)(a1 + 192) || (int)sub_180348B80((_QWORD *)(a1 + 192)) >= 0) )
        {
          v15 = *(_QWORD *)(a1 + 192);
          v25 = 1;
          sub_18034AC10(v15, v14, &v20, &v25);
        }
        v16 = *v9;
        if ( v21 < *v9 )
          v16 = v21;
        LODWORD(v20) = v16;
        v17 = a3[10];
        if ( v11 < v17 )
          v17 = v11;
        DWORD1(v20) = v17;
        v18 = a3[11];
        if ( v23 > v18 )
          v18 = v23;
        DWORD2(v20) = v18;
        v19 = a3[12];
        if ( v24 > v19 )
          v19 = v24;
        HIDWORD(v20) = v19;
      }
      else
      {
        v20 = *(_OWORD *)v9;
      }
      if ( (*(_BYTE *)(a1 + 204) & 2) != 0 && (DirectUI::Element::GetAnimation(a2) & 0x100000) != 0 )
      {
        Animation = DirectUI::Element::GetAnimation(a2);
        DirectUI::Element::SetAnimation(a2, Animation & 0xFFFFEFFF);
      }
      return (unsigned int)sub_18033EF38(a2, &v20);
    }
  }
  return (unsigned int)v6;
}
