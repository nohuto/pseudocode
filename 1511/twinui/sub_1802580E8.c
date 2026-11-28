/*
 * XREFs of sub_1802580E8 @ 0x1802580E8
 * Callers:
 *     sub_18023C8A4 @ 0x18023C8A4 (sub_18023C8A4.c)
 *     sub_18023CFF4 @ 0x18023CFF4 (sub_18023CFF4.c)
 *     sub_18023D3D8 @ 0x18023D3D8 (sub_18023D3D8.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18025892C @ 0x18025892C (sub_18025892C.c)
 *     sub_180258DA8 @ 0x180258DA8 (sub_180258DA8.c)
 *     sub_180258F1C @ 0x180258F1C (sub_180258F1C.c)
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 *     sub_180259DBC @ 0x180259DBC (sub_180259DBC.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802580E8(
        char *CallbackContext,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // rbx
  int v15; // edi
  __int64 v16; // rcx
  __int64 *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rdx
  __int64 *v21; // rdx
  __int64 v22; // rdx
  __int64 v24; // r8
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+48h] [rbp-18h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h] BYREF
  RTL_SRWLOCK *v28; // [rsp+58h] [rbp-8h] BYREF

  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v14 = (__int64)v13;
  if ( v13 )
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v13[2] = 0LL;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[7] = 0LL;
    v13[8] = 0LL;
    v13[9] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    v13[14] = 0LL;
  }
  else
  {
    v14 = 0LL;
  }
  v27 = v14;
  if ( !v14 )
  {
    v15 = -2147024882;
    goto LABEL_27;
  }
  *(_QWORD *)(v14 + 48) = a3;
  *(_DWORD *)(v14 + 104) = a4;
  *(_DWORD *)(v14 + 108) = a8;
  if ( *(_QWORD *)(v14 + 112) != a9 )
  {
    v26 = a9;
    sub_180007414(&v26);
    v26 = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = a9;
    sub_180008184(&v26);
  }
  v15 = sub_1800C58B0(v14, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 >= 0 )
  {
    v15 = sub_1800C58B0(v14 + 24, a7, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v15 >= 0 )
    {
      v15 = sub_1800C58B0(v14 + 56, a5, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v15 >= 0 )
      {
        v15 = sub_1800C58B0(v14 + 80, a6, 0x17318uLL);
        if ( v15 >= 0 )
        {
          v25 = 0LL;
          sub_1800D466C((RTL_SRWLOCK *)CallbackContext + 4, &v28);
          if ( *((_QWORD *)CallbackContext + 6) >= 0x19uLL )
          {
            v17 = (__int64 *)*((_QWORD *)CallbackContext + 5);
            sub_18025892C(&v25);
            v18 = *((_QWORD *)CallbackContext + 6);
            v19 = *v17;
            v25 = v19;
            if ( v18 )
            {
              v24 = v18 - 1;
              if ( v24 )
                memmove(
                  *((void **)CallbackContext + 5),
                  (const void *)(*((_QWORD *)CallbackContext + 5) + 8LL),
                  8 * v24);
              --*((_QWORD *)CallbackContext + 6);
              if ( (qword_18075F640 & 0x10000) != 0 )
                sub_180259DBC(
                  v16,
                  &unk_18065A220,
                  *(_QWORD *)v19,
                  *(_QWORD *)(v19 + 48),
                  *(_DWORD *)(v19 + 104),
                  *(_QWORD *)(v19 + 56),
                  *(_QWORD *)(v19 + 80));
              goto LABEL_16;
            }
            v15 = -2147316575;
            v25 = 0LL;
          }
          if ( v15 < 0 )
          {
LABEL_24:
            sub_180133920(&v28);
            sub_18025892C(&v25);
            if ( v15 >= 0 && (unsigned __int8)sub_180258DA8(CallbackContext) )
            {
              LOBYTE(v22) = 1;
              sub_180258F1C(CallbackContext, v22);
              _InterlockedExchange((volatile __int32 *)CallbackContext + 52, 0);
              v15 = sub_180259100(CallbackContext);
            }
            goto LABEL_27;
          }
LABEL_16:
          v20 = *((_QWORD *)CallbackContext + 6);
          v15 = 0;
          if ( v20 != *((_QWORD *)CallbackContext + 8) || (v15 = sub_18051ECDC(CallbackContext + 40, v20 + 1), v15 >= 0) )
          {
            v21 = (__int64 *)(*((_QWORD *)CallbackContext + 5) + 8 * (*((_QWORD *)CallbackContext + 6))++);
            if ( v21 )
              *v21 = v14;
          }
          if ( v15 >= 0 )
            v14 = 0LL;
          v27 = v14;
          if ( (qword_18075F640 & 8) != 0 )
            sub_180259DBC(v16, &unk_180659560, a2, a3, a4, a5, a6);
          goto LABEL_24;
        }
      }
    }
  }
LABEL_27:
  sub_18025892C(&v27);
  return (unsigned int)v15;
}
