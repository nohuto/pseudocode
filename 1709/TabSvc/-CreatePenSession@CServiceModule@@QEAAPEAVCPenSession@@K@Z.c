/*
 * XREFs of ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800091B0
 * Callers:
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180009100 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000EA38 (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000EA40 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000EA84 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000FC36 (memcpy_0.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x18001DE80 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     WPP_SF_s @ 0x180021D70 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x180021DC4 (WPP_SF_sd.c)
 */

struct CPenSession *__fastcall CServiceModule::CreatePenSession(CServiceModule *this, int a2)
{
  CPenSession *v4; // rax
  unsigned int v5; // edx
  CPenSession *v6; // rbx
  char *v7; // rdi
  unsigned int v8; // ecx
  unsigned int v9; // ebp
  unsigned int v10; // ecx
  signed int v11; // eax
  int v12; // esi
  unsigned int v14; // r14d
  void *v15; // rax
  void *v16; // rax
  void *v17; // r15
  unsigned int v18; // [rsp+70h] [rbp+18h]

  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      31,
      (unsigned int)&WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      (unsigned int)"PENSERVICE_CServiceModule::CreatePenSession",
      a2);
  v4 = (CPenSession *)operator new(0x58uLL);
  v18 = (unsigned int)v4;
  v6 = v4;
  if ( v4 )
  {
    *((_WORD *)v4 + 4) = 0;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_QWORD *)v4 + 5) = 0LL;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *(_DWORD *)v4 = 1;
    *((_DWORD *)v4 + 1) = a2;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (char *)this + 176;
    v8 = *((_DWORD *)this + 67);
    if ( v8 + 1 < v8 )
    {
      v12 = -2147024882;
      goto LABEL_12;
    }
    v9 = v8 + 1;
    v10 = *((_DWORD *)this + 66);
    v11 = 0;
    if ( v10 >= v9 )
      goto LABEL_9;
    v5 = 0x7FFFFFFF;
    v12 = -2147024882;
    v11 = v10 >= 0x7FFFFFFF ? 0x8007000E : 0;
    if ( v10 < 0x7FFFFFFF )
    {
      v14 = 2 * v10;
      if ( 2 * v10 <= v9 )
        v14 = v9;
      if ( *((char **)v7 + 10) == v7 )
      {
        v15 = operator new[](saturated_mul(v14, 8uLL));
        *((_QWORD *)v7 + 10) = v15;
        if ( !v15 )
          goto LABEL_12;
        memcpy_0(v15, v7, 8LL * *((unsigned int *)v7 + 22));
      }
      else
      {
        v16 = operator new[](saturated_mul(v14, 8uLL));
        v17 = v16;
        if ( !v16 )
          goto LABEL_12;
        memcpy_0(v16, *((const void **)v7 + 10), 8LL * *((unsigned int *)v7 + 22));
        operator delete[](*((void **)v7 + 10));
        *((_QWORD *)v7 + 10) = v17;
      }
      *((_DWORD *)v7 + 22) = v14;
      v11 = 0;
    }
    if ( v11 >= 0 )
LABEL_9:
      *((_DWORD *)v7 + 23) = v9;
    v12 = v11;
    if ( v11 < 0 )
      goto LABEL_19;
    v18 = *((_DWORD *)v7 + 23) - 1;
LABEL_12:
    if ( v12 >= 0 )
    {
      *(_QWORD *)(*((_QWORD *)v7 + 10) + 8LL * v18) = v6;
      goto LABEL_14;
    }
LABEL_19:
    CPenSession::`scalar deleting destructor'(v6, v5);
    v6 = 0LL;
  }
LABEL_14:
  if ( WPP_GLOBAL_Control != (CServiceModule *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      32LL,
      &WPP_8233d18768973ed34829fef1c323cd76_Traceguids,
      "PENSERVICE_CServiceModule::CreatePenSession");
  return v6;
}
