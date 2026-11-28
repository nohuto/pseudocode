/*
 * XREFs of sub_1800BE6D0 @ 0x1800BE6D0
 * Callers:
 *     sub_1800C0A70 @ 0x1800C0A70 (sub_1800C0A70.c)
 *     sub_1800C0D8C @ 0x1800C0D8C (sub_1800C0D8C.c)
 *     DllGetClassObject @ 0x1801240C0 (DllGetClassObject.c)
 * Callees:
 *     sub_18005BA10 @ 0x18005BA10 (sub_18005BA10.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800B21D0 @ 0x1800B21D0 (sub_1800B21D0.c)
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_180128DE0 @ 0x180128DE0 (sub_180128DE0.c)
 *     sub_18012AED0 @ 0x18012AED0 (sub_18012AED0.c)
 *     sub_180131DF0 @ 0x180131DF0 (sub_180131DF0.c)
 *     sub_180141DD8 @ 0x180141DD8 (sub_180141DD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BE6D0(__int64 *a1, __int64 a2, _QWORD *a3, __int64 a4, volatile signed __int32 *Ptr)
{
  volatile signed __int32 **v5; // r13
  unsigned int v6; // r12d
  __int64 v7; // r10
  __int64 (__fastcall *v10)(); // rbx
  char *v11; // rax
  __int64 *v12; // rbx
  __int64 (__fastcall *v13)(); // rsi
  __int64 *v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  void *v19; // r14
  __int64 (__fastcall *v20)(); // rsi
  void *v21; // rax
  void *v22; // rcx
  volatile signed __int32 *v23; // rsi
  __int64 (__fastcall *v24)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rbx
  _DWORD *v25; // rcx
  void (__fastcall *v26)(volatile signed __int32 *); // rbx
  signed __int32 v27; // edi
  __int64 (__fastcall *v29)(__int64 *, __int64, __int64, __int64); // rdi
  int v30; // eax
  volatile signed __int32 *v31; // rsi
  __int64 (__fastcall *v32)(); // rdi
  void *v33; // rcx
  __int64 v34; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-10h] BYREF
  PSRWLOCK v36; // [rsp+28h] [rbp-8h] BYREF
  __int64 v38; // [rsp+78h] [rbp+48h] BYREF
  _DWORD *v39; // [rsp+88h] [rbp+58h]

  v39 = (_DWORD *)a4;
  v38 = a2;
  v5 = (volatile signed __int32 **)Ptr;
  v6 = 0;
  v7 = a4;
  *(_QWORD *)Ptr = 0LL;
  v10 = *(__int64 (__fastcall **)())(*a1 + 32);
  if ( v10 == sub_1800BEA40 )
  {
    v11 = (char *)&unk_180740E70;
  }
  else
  {
    v11 = (char *)((__int64 (__fastcall *)(__int64 *))v10)(a1);
    v7 = (__int64)v39;
  }
  v12 = (__int64 *)(v11 + 8);
  v13 = *(__int64 (__fastcall **)())(*a1 + 40);
  if ( v13 == sub_1800BEA30 )
  {
    v14 = (__int64 *)&unk_180741280;
  }
  else
  {
    v34 = ((__int64 (__fastcall *)(__int64 *))v13)(a1);
    v7 = (__int64)v39;
    v14 = (__int64 *)v34;
  }
  if ( v12 < v14 )
  {
    while ( 1 )
    {
      if ( *v12 )
      {
        v15 = *(_QWORD **)(*v12 + 8);
        v16 = *v15 - *a3;
        if ( *v15 == *a3 )
          v16 = v15[1] - a3[1];
        if ( !v16 )
          break;
      }
      if ( ++v12 >= v14 )
        return 2147746065LL;
    }
    v17 = *v12;
    LODWORD(v38) = 1;
    *v5 = 0LL;
    Ptr = 0LL;
    if ( **(_QWORD **)(v17 + 24) )
    {
      v18 = *a1;
      v19 = &unk_180760988;
      v20 = *(__int64 (__fastcall **)())(v18 + 56);
      if ( v20 == sub_1800BEA10 )
        v21 = &unk_180760988;
      else
        v21 = (void *)((__int64 (__fastcall *)(__int64 *))v20)(a1);
      sub_1800BF530(&SRWLock, v21);
      v22 = **(void ***)(v17 + 24);
      if ( v22 )
      {
        v23 = (volatile signed __int32 *)DecodePointer(v22);
        Ptr = v23;
        v24 = **(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))v23;
        if ( (char *)v24 == (char *)sub_1800BEAC0 )
        {
          v25 = v39;
          *v5 = 0LL;
          if ( !*v25 && !v25[1] && v25[2] == 192 && v25[3] == 1174405120 )
          {
            *v5 = v23;
            v26 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL);
LABEL_56:
            v26(v23);
            goto LABEL_23;
          }
          if ( sub_180095C50(v25, &stru_1805F0D00) )
          {
            *v5 = v23;
            v26 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL);
            if ( (char *)v26 == (char *)sub_1800BEA60 )
            {
              v27 = _InterlockedIncrement(v23 + 3);
              if ( (v23[5] & 6) == 0 && v27 == 2 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
              goto LABEL_23;
            }
            goto LABEL_56;
          }
          v6 = -2147467262;
        }
        else
        {
          v6 = v24(v23, v39, v5);
        }
LABEL_23:
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        return v6;
      }
      sub_180141DD8(&SRWLock);
      v7 = (__int64)v39;
    }
    else
    {
      v19 = &unk_180760988;
    }
    v29 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))v17;
    if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))v17 == sub_18012AED0 )
    {
      v30 = sub_18012AED0(&v38, v17, v7, &Ptr);
    }
    else if ( (char *)v29 == (char *)sub_1800B21D0 )
    {
      v30 = sub_1800B21D0(&v38, v17, v7, (__int64)&Ptr);
    }
    else if ( (char *)v29 == (char *)sub_180131DF0 )
    {
      v30 = sub_180131DF0(&v38, v17, v7, &Ptr);
    }
    else if ( (char *)v29 == (char *)sub_18005BA10 )
    {
      v30 = sub_18005BA10(&v38, v17, v7, (__int64)&Ptr);
    }
    else if ( (char *)v29 == (char *)sub_180128DE0 )
    {
      v30 = sub_180128DE0(&v38, v17, v7, &Ptr);
    }
    else
    {
      v30 = v29(&v38, v17, (__int64)v39, (__int64)&Ptr);
    }
    if ( v30 < 0 )
    {
      return (unsigned int)v30;
    }
    else
    {
      if ( (v38 & 4) != 0 )
        goto LABEL_42;
      v31 = 0LL;
      v32 = *(__int64 (__fastcall **)())(*a1 + 56);
      if ( v32 != sub_1800BEA10 )
        v19 = (void *)((__int64 (__fastcall *)(__int64 *))v32)(a1);
      sub_1800BFE68(&v36, v19);
      v33 = **(void ***)(v17 + 24);
      if ( v33 )
      {
        v31 = (volatile signed __int32 *)DecodePointer(v33);
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
      }
      else
      {
        **(_QWORD **)(v17 + 24) = EncodePointer((PVOID)Ptr);
      }
      if ( v36 )
        ReleaseSRWLockExclusive(v36);
      if ( v31 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Ptr + 16LL))(Ptr);
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
      else
      {
LABEL_42:
        v31 = Ptr;
      }
      *v5 = v31;
    }
    return v6;
  }
  return 2147746065LL;
}
