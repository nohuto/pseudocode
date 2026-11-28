/*
 * XREFs of sub_1803BE6B4 @ 0x1803BE6B4
 * Callers:
 *     sub_1803BD4B4 @ 0x1803BD4B4 (sub_1803BD4B4.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803BE2F0 @ 0x1803BE2F0 (sub_1803BE2F0.c)
 */

__int64 __fastcall sub_1803BE6B4(__int64 a1, __int64 a2, __int64 a3, DirectUI::RichText *a4)
{
  int v8; // ebx
  unsigned int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdi
  const wchar_t *v12; // rdx
  int v13; // eax
  void *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-50h]
  __int64 v17; // [rsp+28h] [rbp-48h]
  __int64 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+38h] [rbp-38h]
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22[4]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+30h] BYREF

  v8 = 0;
  sub_1803BE2F0(a1);
  if ( *(_QWORD *)(a1 + 768) )
  {
    v21 = 0LL;
    sub_180008184(&v21);
    v8 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 760))(
           *(_QWORD *)(a1 + 760),
           &unk_1806C3E28,
           &v21);
    if ( v8 >= 0 )
    {
      pv = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, LPVOID *, unsigned int *))(*(_QWORD *)v21 + 24LL))(
             v21,
             *(_QWORD *)(a1 + 768),
             a3,
             a2,
             &pv,
             &v23);
      if ( v8 >= 0 )
      {
        v9 = sub_180140BA4(0x15u);
        memset(v22, 0, 24);
        v10 = v9;
        v11 = 0LL;
        do
        {
          if ( (unsigned int)v11 >= v23 )
            break;
          v12 = L"%d,%d,argb(%u,%u,%u,%u);";
          if ( (unsigned int)v11 >= v23 - 1 )
            v12 = L"%d,%d,argb(%u,%u,%u,%u)";
          LODWORD(v19) = BYTE2(v10);
          LODWORD(v18) = BYTE1(v10);
          LODWORD(v17) = (unsigned __int8)v10;
          LODWORD(v16) = HIBYTE(v10);
          v13 = sub_1800C5B48(
                  v22,
                  v12,
                  *((unsigned int *)pv + 2 * v11),
                  *((unsigned int *)pv + 2 * v11 + 1),
                  v16,
                  v17,
                  v18,
                  v19);
          v11 = (unsigned int)(v11 + 1);
          v8 = v13;
        }
        while ( v13 >= 0 );
        if ( v8 >= 0 )
          v8 = DirectUI::RichText::SetFontColorRuns(a4, (const unsigned __int16 *)v22[0]);
        sub_1800C57DC((__int64)v22);
      }
      v14 = pv;
      pv = 0LL;
      CoTaskMemFree(v14);
    }
    sub_180008184(&v21);
  }
  return (unsigned int)v8;
}
