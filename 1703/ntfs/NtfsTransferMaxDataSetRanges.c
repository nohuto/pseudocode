/*
 * XREFs of NtfsTransferMaxDataSetRanges @ 0x1C0026230
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0002C50 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     WPP_SF_qqxxDxx @ 0x1C00393B0 (WPP_SF_qqxxDxx.c)
 *     WPP_SF_qqxxD @ 0x1C003A53C (WPP_SF_qqxxD.c)
 */

PDEVICE_OBJECT *__fastcall NtfsTransferMaxDataSetRanges(unsigned int a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // r9
  _DWORD *v9; // r13
  signed __int64 v10; // rdx
  __int128 *v11; // rcx
  __int128 v12; // xmm0
  __int64 v13; // rax
  __int64 v14; // r10
  _QWORD *v15; // r12
  char *v16; // r8
  char *v17; // rdi
  _QWORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  PDEVICE_OBJECT *result; // rax
  _DWORD *v23; // [rsp+50h] [rbp-48h]
  signed __int64 v24; // [rsp+A8h] [rbp+10h]
  __int64 v25; // [rsp+B0h] [rbp+18h]
  char *v26; // [rsp+B8h] [rbp+20h]

  v5 = *(_QWORD *)(a3 + 32);
  v6 = 0LL;
  v7 = 0;
  v23 = (_DWORD *)v5;
  v8 = a2[2];
  v9 = (_DWORD *)a2[4];
  v25 = v8;
  v10 = (unsigned __int64)a1 << *(_BYTE *)(v8 + 480);
  *(_QWORD *)(a3 + 16) = v8;
  v11 = (__int128 *)a2[6];
  v24 = v10;
  if ( v11 )
  {
    v12 = *v11;
    *(_QWORD *)(a3 + 48) = a3 + 56;
    *(_OWORD *)(a3 + 56) = v12;
  }
  else
  {
    *(_QWORD *)(a3 + 48) = 0LL;
  }
  *(_DWORD *)(v5 + 4) = v9[1];
  *(_DWORD *)(v5 + 8) = v9[2];
  v13 = (unsigned int)v9[5];
  *(_QWORD *)(v5 + 20) = (unsigned int)v13;
  v14 = (unsigned int)v9[6];
  v15 = (_QWORD *)(v5 + v13);
  v16 = (char *)v9 + (unsigned int)v9[5];
  v26 = v16;
  v17 = &v16[v14 - 16];
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qqxxD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15LL,
      &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
      a2,
      a3,
      a2[5],
      *(_QWORD *)(a2[3] + 48LL),
      v14);
    v10 = v24;
    v8 = v25;
    v16 = v26;
  }
  while ( v17 >= v16 && v6 < v10 && v7 < *(_DWORD *)(v8 + 1592) )
  {
    v6 += *((_QWORD *)v17 + 1);
    v7 += 16;
    v17 -= 16;
  }
  v18 = v17 + 16;
  memmove(v15, v18, v7);
  if ( v6 <= v24 )
  {
    v9[6] -= v7;
  }
  else
  {
    v19 = v6 - v24;
    v6 = v24;
    v15[1] -= v19;
    v18[1] -= v15[1];
    *v18 += v15[1];
    v9[6] += 16 - v7;
  }
  v23[6] = v7;
  *v23 = 28;
  v20 = v6 >> *(_BYTE *)(v25 + 480);
  *(_QWORD *)(a3 + 40) = v20;
  v21 = a2[5] - v20;
  a2[5] = v21;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    return (PDEVICE_OBJECT *)WPP_SF_qqxxDxx(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               v21,
                               &WPP_60c53f84dc8931dffa572ae9f5c9b4a5_Traceguids,
                               a2,
                               a3,
                               v21,
                               *(_QWORD *)(a3 + 40),
                               v23[6],
                               v15[1],
                               *v15);
  }
  return result;
}
