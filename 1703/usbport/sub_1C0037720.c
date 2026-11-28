/*
 * XREFs of sub_1C0037720 @ 0x1C0037720
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0038060 @ 0x1C0038060 (sub_1C0038060.c)
 *     sub_1C00389F4 @ 0x1C00389F4 (sub_1C00389F4.c)
 */

void __fastcall sub_1C0037720(char *Csq, PIRP Irp)
{
  char *v2; // rbx
  _QWORD *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  KIRQL v7; // bp
  ULONG_PTR v8; // rdi
  __int64 v9; // r8
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx

  v2 = Csq - 880;
  sub_1C0014520((ULONG_PTR)(Csq - 880), *((_DWORD *)Csq - 220), 0x4F444648u);
  v4 = (_QWORD *)*((_QWORD *)v2 + 2);
  v5 = v4[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_DWORD *)v6 = 1094940769;
    *(_QWORD *)(v6 + 8) = Irp;
  }
  v7 = sub_1C0005758((__int64)v4, 0LL);
  v8 = sub_1C0038060(v4, Irp);
  if ( v8 )
  {
    v9 = v4[8];
    if ( *(_QWORD *)(v9 + 40) )
    {
      v10 = *(_QWORD *)(v9 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
      *(_QWORD *)(v10 + 16) = 0LL;
      *(_DWORD *)v10 = 826505313;
      *(_QWORD *)(v10 + 8) = Irp;
      *(_QWORD *)(v10 + 24) = v8;
    }
    sub_1C00389F4(v4, v8 + 48);
    v12 = *v11;
    v13 = (_QWORD *)v11[1];
    if ( *(_QWORD **)(*v11 + 8LL) != v11 || (_QWORD *)*v13 != v11 )
      __fastfail(3u);
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    *v11 = 0LL;
    v11[1] = 0LL;
    sub_1C0017330((__int64)v4, v7);
    sub_1C0014C44(v4, v8, -1073741536);
  }
  else
  {
    v14 = v4[8];
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
      *(_DWORD *)v15 = 843282529;
      *(_QWORD *)(v15 + 8) = Irp;
    }
    sub_1C0017330((__int64)v4, v7);
  }
}
