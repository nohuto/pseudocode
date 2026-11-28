/*
 * XREFs of sub_180328198 @ 0x180328198
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_1803283C4 @ 0x1803283C4 (sub_1803283C4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180325FF0 @ 0x180325FF0 (sub_180325FF0.c)
 *     sub_180327D40 @ 0x180327D40 (sub_180327D40.c)
 *     sub_1803289C8 @ 0x1803289C8 (sub_1803289C8.c)
 *     sub_18057D0C4 @ 0x18057D0C4 (sub_18057D0C4.c)
 */

void __fastcall sub_180328198(__int64 a1, int a2, DirectUI::Element *a3, int a4, int a5, float a6)
{
  const struct tagSIZE *Extent; // rsi
  float v11; // xmm6_4
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rdi
  int v15; // eax
  LONG cy; // eax
  __int64 v17; // rdx
  int v18; // r9d
  int v19; // [rsp+28h] [rbp-48h]
  int v20; // [rsp+40h] [rbp-30h] BYREF
  int v21; // [rsp+44h] [rbp-2Ch]
  LONG v22; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v23[2]; // [rsp+50h] [rbp-20h] BYREF
  struct DirectUI::Value *v24; // [rsp+58h] [rbp-18h] BYREF

  v24 = 0LL;
  Extent = DirectUI::Element::GetExtent(a3, &v24);
  if ( Extent )
  {
    v11 = a6;
    sub_180325FF0(a1, &v22, a6);
    v12 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a3 + 280LL))(a3);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL))(v12, qword_180761C68)
      && v11 == *(float *)(a1 + 40)
      && Extent->cx > v22 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 64LL))(*(_QWORD *)(a1 + 88));
      (*(void (__fastcall **)(__int64, int *, _QWORD))(*(_QWORD *)v13 + 272LL))(v13, &a5, 0LL);
      v14 = *(_QWORD *)(a1 + 88);
      a5 = (int)(float)((float)(*(float *)(a1 + 36) / v11) * (float)a5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v14 + 96LL))(v14) )
      {
        v23[0] = Extent->cx + a4 + a5 - v22 / 2;
        goto LABEL_10;
      }
      v15 = v22 / 2 - a5;
    }
    else
    {
      v15 = Extent->cx / 2;
    }
    v23[0] = a4 + v15;
LABEL_10:
    cy = Extent->cy;
    v20 = 0;
    v21 = 0;
    v17 = *(_QWORD *)(a1 + 136);
    v23[1] = cy / 2;
    sub_18057D0C4((_DWORD)a3, v17, 0, (unsigned int)v23, (__int64)&v20);
    if ( (*(_BYTE *)(a1 + 212) & 2) != 0 )
      sub_1803289C8(a1, a2, v20 - Extent->cx / 2, v18, v20 - Extent->cx / 2, Extent->cx / 2 + v20, LODWORD(v11));
    else
      sub_180327D40(a1, a2, (float)v20, (float)v21, v11, v19);
  }
  sub_18021A9A4(&v24);
}
