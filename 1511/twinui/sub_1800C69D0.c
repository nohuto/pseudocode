/*
 * XREFs of sub_1800C69D0 @ 0x1800C69D0
 * Callers:
 *     sub_1800E4720 @ 0x1800E4720 (sub_1800E4720.c)
 * Callees:
 *     sub_18003ACC0 @ 0x18003ACC0 (sub_18003ACC0.c)
 *     sub_1800A2F80 @ 0x1800A2F80 (sub_1800A2F80.c)
 *     sub_1800C6BF0 @ 0x1800C6BF0 (sub_1800C6BF0.c)
 *     sub_1800C6D30 @ 0x1800C6D30 (sub_1800C6D30.c)
 *     sub_1800C8634 @ 0x1800C8634 (sub_1800C8634.c)
 *     sub_1800C86EC @ 0x1800C86EC (sub_1800C86EC.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180158774 @ 0x180158774 (sub_180158774.c)
 */

void __fastcall sub_1800C69D0(__int64 a1, _BYTE *a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned __int8 v4; // si
  unsigned __int64 CurrentThreadId; // r9
  __int64 *v9; // rbx
  void (__fastcall *v10)(LPVOID, _QWORD, __int64); // rdi
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(_QWORD, __int64); // rdi
  char v14; // al
  BOOL fPending; // [rsp+68h] [rbp+10h] BYREF
  LPVOID Context; // [rsp+78h] [rbp+20h] BYREF

  v3 = qword_18075F670;
  v4 = 0;
  *a2 = 0;
  if ( v3 && (CurrentThreadId = GetCurrentThreadId(), (v9 = *(__int64 **)(v3 + 8 * (CurrentThreadId % 0x14))) != 0LL) )
  {
    while ( *((_DWORD *)v9 + 2) != (_DWORD)CurrentThreadId )
    {
      v9 = (__int64 *)v9[2];
      if ( !v9 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    v9 = 0LL;
  }
  if ( v9 && *v9 )
  {
    *a2 = 0;
    if ( (unsigned __int8)sub_1800C6BF0(a1, *v9, a2, a3) )
      *(_QWORD *)(a1 + 64) = a2;
    v12 = *v9;
    do
    {
      v13 = ***(__int64 (__fastcall ****)(_QWORD, __int64))(v12 + 8);
      if ( (char *)v13 == (char *)sub_1800A2F80 )
      {
        v14 = sub_1800A2F80(*(_QWORD **)(v12 + 8), (int *)a1);
      }
      else if ( v13 == sub_1800C6D30 )
      {
        v14 = sub_1800C6D30(*(_QWORD *)(v12 + 8), a1);
      }
      else if ( (char *)v13 == (char *)sub_18003ACC0 )
      {
        v14 = sub_18003ACC0(*(_QWORD *)(v12 + 8), a1);
      }
      else
      {
        v14 = v13(*(_QWORD *)(v12 + 8), a1);
      }
      v12 = *(_QWORD *)(v12 + 16);
      v4 |= v14;
    }
    while ( v12 );
  }
  if ( qword_18075F650 )
  {
    if ( (char *)qword_18075F650 == (char *)sub_1800C68F0 )
    {
      if ( (dword_18075F680 & 1) == 0 )
      {
        dword_18075F680 |= 1u;
        atexit(sub_180176BA0);
      }
      InitOnceBeginInitialize(&stru_18075FC28, 0, &fPending, &Context);
      if ( fPending )
      {
        Context = &qword_18075FC30;
        qword_18075FC30 = (__int64)off_1805F1710;
        qword_18075FC48 = (__int64)&unk_18075A150;
        sub_1800C8634(&qword_18075FC30);
        InitOnceComplete(&stru_18075FC28, 0, &qword_18075FC30);
      }
      v10 = *(void (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)Context + 16LL);
      if ( (char *)v10 == (char *)sub_1800C85F0 )
      {
        if ( !v4 )
        {
          v11 = *((_DWORD *)Context + 5);
          if ( v11 == 1 )
          {
            sub_1800C86EC(Context, a1);
          }
          else if ( v11 == 2 )
          {
            sub_180158774(Context, a1);
          }
        }
      }
      else
      {
        v10(Context, v4, a1);
      }
    }
    else
    {
      qword_18075F650(v4, a1);
    }
  }
}
