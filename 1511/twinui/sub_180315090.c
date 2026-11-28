/*
 * XREFs of sub_180315090 @ 0x180315090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180309E24 @ 0x180309E24 (sub_180309E24.c)
 *     sub_180309E8C @ 0x180309E8C (sub_180309E8C.c)
 *     sub_18030A050 @ 0x18030A050 (sub_18030A050.c)
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_1803175A4 @ 0x1803175A4 (sub_1803175A4.c)
 *     sub_18031FE78 @ 0x18031FE78 (sub_18031FE78.c)
 *     sub_180335628 @ 0x180335628 (sub_180335628.c)
 *     sub_180335DA8 @ 0x180335DA8 (sub_180335DA8.c)
 */

__int64 __fastcall sub_180315090(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r15
  int v13; // ebx
  __int64 v14; // rax
  DirectUI::Element *v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rax
  DirectUI::RichText *v23; // rdi
  struct IDUIRichTextCache *v24; // r8
  __int64 v25; // r12
  unsigned int v26; // r9d
  __int64 v27; // r13
  __int64 *v28; // rdi
  __int64 v29; // rax
  int v32; // [rsp+20h] [rbp-50h]
  int v33; // [rsp+28h] [rbp-48h]
  int v34; // [rsp+28h] [rbp-48h]
  DirectUI::Element *v35; // [rsp+40h] [rbp-30h] BYREF
  __int64 v36; // [rsp+48h] [rbp-28h]
  __int64 v37; // [rsp+50h] [rbp-20h] BYREF
  __int64 v38; // [rsp+58h] [rbp-18h] BYREF
  __int64 v39; // [rsp+60h] [rbp-10h]
  __int64 v40; // [rsp+68h] [rbp-8h]
  char v41; // [rsp+B0h] [rbp+40h]
  unsigned int v42; // [rsp+B8h] [rbp+48h] BYREF

  v42 = a2;
  v8 = a1 - 8;
  if ( !sub_18030546C(a1 - 8) )
    return (unsigned int)-2147467259;
  v13 = 0;
  if ( !sub_180309E24(*(_QWORD *)(*(_QWORD *)(v8 + 16 * (*(int *)(v8 + 1016) + 20LL)) + 232LL)) )
  {
    v41 = 0;
    v35 = 0LL;
    v14 = sub_18030546C(v8);
    v13 = sub_1802EE768(v14 + 216, (__int64)&v42, &v35);
    if ( v13 >= 0 )
    {
      v36 = 0LL;
      v37 = 0LL;
      v13 = sub_180317030(v8);
      if ( v13 >= 0 )
      {
        v13 = sub_1803175A4(v8, a3, v36, &v37);
        if ( v13 >= 0 )
        {
          v15 = v35;
          v16 = sub_180309E8C((__int64)v35);
          if ( v16 && *(_DWORD *)(v16 + 440) != *(_DWORD *)(a1 + 204) )
          {
            DirectUI::Element::Destroy(v15, 1);
            v15 = 0LL;
            v35 = 0LL;
          }
          if ( !v15 )
          {
            v13 = sub_180335628(v17, *(unsigned int *)(a1 + 204), &v35);
            if ( v13 < 0 )
              return (unsigned int)v13;
            v15 = v35;
            v41 = 1;
            v18 = sub_18030A050((__int64)v35);
            if ( v18 )
            {
              LOBYTE(v19) = *(_BYTE *)(a1 + 1359);
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 16LL))(v18, v19);
            }
            v20 = sub_18030546C(v8);
            v13 = sub_180315840(v20 + 216, 0LL, &v42, &v35);
          }
          if ( v13 >= 0 )
          {
            v38 = 0LL;
            v39 = 0LL;
            v40 = 0LL;
            v21 = *(_QWORD *)(a1 + 264);
            sub_1800C57DC((__int64)&v38);
            v39 = -1LL;
            v40 = -1LL;
            v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, a2, &v38);
            if ( v13 >= 0 )
            {
              v22 = sub_180309E8C((__int64)v15);
              v23 = (DirectUI::RichText *)v22;
              if ( v22 )
              {
                v13 = sub_180335DA8(v22, a2, a5, a4, a8, v38);
                if ( v13 >= 0 )
                {
                  v24 = *(struct IDUIRichTextCache **)(a1 + 992);
                  if ( v24 )
                    DirectUI::RichText::SetCache(v23, a2, v24);
                }
              }
            }
            sub_1800C57DC((__int64)&v38);
            if ( v13 >= 0 )
            {
              v25 = a7;
              v26 = a2;
              v27 = v37;
              v13 = sub_18031FE78(v8, (_DWORD)v15, v37, v26, v32, v33, a7);
              if ( v13 >= 0 )
              {
                v28 = *(__int64 **)(a1 + 224);
                if ( v28 )
                {
                  v29 = *v28;
                  if ( v41 )
                  {
                    LOBYTE(v34) = 0;
                    return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, DirectUI::Element *, __int64, __int64, __int64, int))(v29 + 64))(
                                           v28,
                                           v15,
                                           v27,
                                           a6,
                                           v25,
                                           v34);
                  }
                  else
                  {
                    return (unsigned int)(*(__int64 (__fastcall **)(__int64 *, DirectUI::Element *, __int64, __int64, __int64))(v29 + 48))(
                                           v28,
                                           v15,
                                           v27,
                                           a6,
                                           v25);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}
