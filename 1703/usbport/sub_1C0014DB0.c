/*
 * XREFs of sub_1C0014DB0 @ 0x1C0014DB0
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0009220 @ 0x1C0009220 (sub_1C0009220.c)
 *     sub_1C00095DC @ 0x1C00095DC (sub_1C00095DC.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001DEC0 @ 0x1C001DEC0 (sub_1C001DEC0.c)
 *     sub_1C003BA30 @ 0x1C003BA30 (sub_1C003BA30.c)
 *     sub_1C003BC80 @ 0x1C003BC80 (sub_1C003BC80.c)
 * Callees:
 *     sub_1C0011FA0 @ 0x1C0011FA0 (sub_1C0011FA0.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0015424 @ 0x1C0015424 (sub_1C0015424.c)
 *     sub_1C001DFC0 @ 0x1C001DFC0 (sub_1C001DFC0.c)
 *     sub_1C001F8E0 @ 0x1C001F8E0 (sub_1C001F8E0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C0040630 @ 0x1C0040630 (sub_1C0040630.c)
 */

__int64 __fastcall sub_1C0014DB0(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7)
{
  bool v7; // zf
  ULONG_PTR v12; // rax
  __int64 v13; // rdx
  PVOID PoolWithTag; // rax
  PVOID v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // edi
  ULONG_PTR v20; // rax
  ULONG_PTR v21; // r15
  __int64 v22; // rcx
  PVOID v23; // r10
  ULONG v24; // edx
  PMDL Mdl; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r8d
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  PVOID v34; // rcx
  int v35; // r8d
  int v37; // eax
  _DWORD *v38; // rdx
  int Irp; // [rsp+20h] [rbp-C1h]
  PVOID P; // [rsp+40h] [rbp-A1h] BYREF
  _DWORD *v41; // [rsp+48h] [rbp-99h]
  _DWORD *v42; // [rsp+50h] [rbp-91h]
  struct _KEVENT Event; // [rsp+58h] [rbp-89h] BYREF
  _QWORD v44[14]; // [rsp+70h] [rbp-71h] BYREF

  v7 = *(_DWORD *)BugCheckParameter2 == 1215718724;
  v42 = a6;
  v41 = a7;
  P = 0LL;
  if ( !v7 )
    KeBugCheckEx(0xFEu, 6uLL, BugCheckParameter2, 0x48766544uLL, 0LL);
  v12 = *(_QWORD *)(a2 + 64);
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v12 + 40) )
  {
    v13 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v13 = 1666073939;
    *(_QWORD *)(v13 + 8) = 0LL;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  P = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x90uLL, 0x70627375u);
  v15 = PoolWithTag;
  if ( PoolWithTag )
  {
    sub_1C0023700(PoolWithTag, 0LL, 144LL);
    P = v15;
  }
  else
  {
    v15 = P;
  }
  if ( v15 )
  {
    Irp = 1684890451;
    v16 = sub_1C001F8E0(a2, BugCheckParameter2, v15);
    v19 = v16;
    if ( (v16 & 0xC0000000) == 0xC0000000 )
    {
      if ( a7 )
        *a7 = sub_1C0040630(v16, v17, v18);
    }
    else
    {
      v20 = *(_QWORD *)(BugCheckParameter2 + 104);
      if ( *(_DWORD *)(v20 + 16) != 1718767685 )
        KeBugCheckEx(0xFEu, 6uLL, v20, 0x66725045uLL, 0LL);
      v21 = *(_QWORD *)(v20 + 24);
      if ( *(_DWORD *)(v21 + 16) != 1346724712 )
        KeBugCheckEx(0xFEu, 6uLL, v21, 0x50456368uLL, 0LL);
      *(_WORD *)P = 144;
      *((_WORD *)P + 1) = 8;
      v22 = *(_QWORD *)a3;
      *((_QWORD *)P + 16) = *(_QWORD *)a3;
      *((_DWORD *)P + 8) = 2;
      *((_QWORD *)P + 3) = BugCheckParameter2 + 80;
      *((_QWORD *)P + 1) = BugCheckParameter2;
      *((_DWORD *)P + 4) = 0;
      if ( (v22 & 0x80u) == 0LL )
        *((_DWORD *)P + 8) &= ~1u;
      else
        *((_DWORD *)P + 8) |= 1u;
      *((_DWORD *)P + 9) = a5;
      *((_QWORD *)P + 5) = a4;
      *((_QWORD *)P + 6) = 0LL;
      v23 = P;
      v24 = *((_DWORD *)P + 9);
      if ( v24 )
      {
        Mdl = IoAllocateMdl(*((PVOID *)P + 5), v24, 0, 0, 0LL);
        *((_QWORD *)P + 6) = Mdl;
        if ( Mdl )
        {
          _InterlockedOr((volatile signed __int32 *)P + 4, 2u);
          MmBuildMdlForNonPagedPool(*((PMDL *)P + 6));
        }
        else
        {
          v19 = sub_1C0015424(0LL, 3221229568LL);
        }
        v23 = P;
      }
      v26 = *(_QWORD *)(a2 + 64);
      if ( *(_QWORD *)(v26 + 40) )
      {
        v27 = *(_QWORD *)(v26 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
        *(_DWORD *)v27 = 1130655347;
        v28 = *((unsigned int *)P + 9);
        *(_QWORD *)(v27 + 16) = *a3;
        *(_QWORD *)(v27 + 24) = a3[1];
        *(_QWORD *)(v27 + 8) = v28;
        v23 = P;
      }
      if ( v19 < 0 )
      {
        if ( v41 )
        {
          v37 = sub_1C0040630((unsigned int)v19, v41, v18);
          *v38 = v37;
        }
      }
      else
      {
        v29 = sub_1C001DFC0(a2, (_DWORD)v23, BugCheckParameter2, 0, (__int64)&Event, 5000, 0LL, 0LL);
        if ( v29 < 0 )
        {
          v34 = P;
        }
        else
        {
          if ( EtwEventEnabled(RegHandle, &stru_1C0043978) )
          {
            v44[0] = *(_QWORD *)(a2 + 64) + 5984LL;
            v44[1] = 20LL;
            v44[2] = BugCheckParameter2 + 480;
            v44[3] = 48LL;
            v44[4] = v21 + 604;
            v44[6] = v21 + 628;
            v44[8] = &P;
            v44[5] = 24LL;
            v44[7] = 7LL;
            v44[9] = 8LL;
            v44[10] = P;
            v44[11] = 136LL;
            EtwWrite(RegHandle, &stru_1C0043978, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v44);
          }
          sub_1C0011FA0((__int64)P);
          v30 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = *(_QWORD *)(v30 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
            *(_DWORD *)v31 = 1951684467;
            *(_QWORD *)(v31 + 8) = 0LL;
            *(_QWORD *)(v31 + 16) = 0LL;
            *(_QWORD *)(v31 + 24) = P;
          }
          KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          v32 = *(_QWORD *)(a2 + 64);
          if ( *(_QWORD *)(v32 + 40) )
          {
            v33 = *(_QWORD *)(v32 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
            *(_DWORD *)v33 = 1683249011;
            *(_QWORD *)(v33 + 8) = 0LL;
            *(_QWORD *)(v33 + 16) = 0LL;
            *(_QWORD *)(v33 + 24) = P;
          }
          v34 = P;
          v29 = *((_DWORD *)P + 1);
        }
        v19 = sub_1C0015424(v34, (unsigned int)v29);
        v23 = P;
        if ( v42 )
          *v42 = *((_DWORD *)P + 9);
        if ( v41 )
          *v41 = v35;
      }
      LOBYTE(Irp) = 1;
      sub_1C0015240(a2, BugCheckParameter2, v23, 1684890451LL, Irp);
    }
    ExFreePoolWithTag(P, 0x70627375u);
  }
  else if ( a7 )
  {
    *a7 = -1073737728;
    return (unsigned int)sub_1C0015424(0LL, 3221229568LL);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v19;
}
