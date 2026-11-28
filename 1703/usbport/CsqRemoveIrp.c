/*
 * XREFs of CsqRemoveIrp @ 0x1C001F100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CsqRemoveIrp(char *Csq, PIRP Irp)
{
  char *v2; // r10
  __int64 v4; // rbp
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  ULONG_PTR v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG_PTR v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 *v18; // rdx
  __int64 **v19; // rcx
  char *v20; // rax
  char **v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rcx

  v2 = Csq - 800;
  if ( *((_DWORD *)Csq - 200) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(Csq - 800), 0x4F444648uLL, 0LL);
  v4 = *((_QWORD *)v2 + 2);
  v5 = *(_QWORD *)(v4 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 810702932;
    *(_QWORD *)(v6 + 8) = Irp;
    *(_QWORD *)(v6 + 16) = *((unsigned __int8 *)Irp + 68);
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  v7 = *((_QWORD *)v2 + 2);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 64LL);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 809924692;
    *(_QWORD *)(v10 + 8) = Irp;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  v11 = v8 + 864;
  v12 = *(__int64 **)(v8 + 864);
  if ( v12 == (__int64 *)(v8 + 864) )
    goto LABEL_37;
  while ( 1 )
  {
    v13 = *(_QWORD *)(v7 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v14 = 826701908;
      *(_QWORD *)(v14 + 8) = Irp;
      *(_QWORD *)(v14 + 16) = v12;
      *(_QWORD *)(v14 + 24) = v12[26];
    }
    if ( (PIRP)v12[26] == Irp )
      break;
    v12 = (__int64 *)*v12;
    if ( v12 == (__int64 *)v11 )
      goto LABEL_37;
  }
  if ( !v12 )
  {
LABEL_37:
    v25 = *(_QWORD *)(v4 + 64);
    if ( *(_QWORD *)(v25 + 40) )
    {
      v26 = *(_QWORD *)(v25 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
      *(_DWORD *)v26 = 894589012;
      *(_QWORD *)(v26 + 8) = Irp;
      *(_QWORD *)(v26 + 16) = *((unsigned __int8 *)Irp + 68);
      *(_QWORD *)(v26 + 24) = 0LL;
    }
  }
  else
  {
    v15 = *((_DWORD *)v12 + 54);
    v16 = *(_QWORD *)(v4 + 64);
    switch ( v15 )
    {
      case 3:
        if ( *(_QWORD *)(v16 + 40) )
        {
          v17 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v17 = 827480148;
          *(_QWORD *)(v17 + 8) = Irp;
          *(_QWORD *)(v17 + 16) = v12[29];
          *(_QWORD *)(v17 + 24) = v12;
        }
        *((_DWORD *)v12 + 54) = 10;
        break;
      case 5:
        if ( *(_QWORD *)(v16 + 40) )
        {
          v22 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v22 = 844257364;
          *(_QWORD *)(v22 + 8) = Irp;
          *(_QWORD *)(v22 + 16) = v12[29];
          *(_QWORD *)(v22 + 24) = v12;
        }
        *((_DWORD *)v12 + 54) = 12;
        break;
      case 1:
        if ( *(_QWORD *)(v16 + 40) )
        {
          v23 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v23 = 861034580;
          *(_QWORD *)(v23 + 8) = Irp;
          *(_QWORD *)(v23 + 16) = v12[29];
          *(_QWORD *)(v23 + 24) = v12;
        }
        *((_DWORD *)v12 + 54) = 8;
        break;
      default:
        if ( *(_QWORD *)(v16 + 40) )
        {
          v24 = *(_QWORD *)(v16 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
          *(_DWORD *)v24 = 877811796;
          *(_QWORD *)(v24 + 8) = Irp;
          *(_QWORD *)(v24 + 16) = *((int *)v12 + 54);
          *(_QWORD *)(v24 + 24) = v12;
        }
        break;
    }
    v18 = (__int64 *)*v12;
    v19 = (__int64 **)v12[1];
    if ( *(__int64 **)(*v12 + 8) != v12 || *v19 != v12 )
      __fastfail(3u);
    *v19 = v18;
    v18[1] = (__int64)v19;
    *v12 = 0LL;
    v12[1] = 0LL;
    v20 = (char *)(v12 + 4);
    v21 = (char **)*((_QWORD *)v2 + 561);
    if ( *v21 != v2 + 4480 )
      __fastfail(3u);
    *(_QWORD *)v20 = v2 + 4480;
    *((_QWORD *)v20 + 1) = v21;
    *v21 = v20;
    *((_QWORD *)v2 + 561) = v20;
  }
}
