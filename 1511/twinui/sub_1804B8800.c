/*
 * XREFs of sub_1804B8800 @ 0x1804B8800
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180203E58 @ 0x180203E58 (sub_180203E58.c)
 *     sub_1804B8A3C @ 0x1804B8A3C (sub_1804B8A3C.c)
 */

__int64 __fastcall sub_1804B8800(RTL_SRWLOCK *a1, __int64 a2)
{
  int v4; // edi
  RTL_SRWLOCK *v5; // rbx
  int Ptr; // eax
  __int64 v7; // rdx
  _WORD *v8; // rax
  ULONGLONG v9; // rax
  unsigned int v10; // ecx
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  sub_1800D466C(a1 + 5, &v12);
  v5 = a1 + 6;
  if ( *(_DWORD *)(a2 + 16) != 1 )
    v5 = a1 + 21;
  Ptr = (int)v5->Ptr;
  if ( !LODWORD(v5->Ptr) )
  {
    LODWORD(v5->Ptr) = 1;
    *(_OWORD *)&v5[10].Ptr = *(_OWORD *)a2;
    v7 = *(_QWORD *)(a2 + 48);
    if ( v7 )
    {
      v4 = sub_1800C58B0((__int64)&v5[4], v7, 0xFFFFFFFFFFFFFFFFuLL);
      if ( v4 < 0 )
        goto LABEL_21;
    }
    v4 = sub_1800C58B0((__int64)&v5[7], *(_QWORD *)(a2 + 32), 0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_13;
  }
  *(_OWORD *)&v5[10].Ptr = xmmword_1805EE448;
  if ( (unsigned int)(Ptr - 1) <= 1 )
  {
    v8 = v5[4].Ptr;
    if ( !v8 || !*v8 || StrCmpW((PCWSTR)v5[4].Ptr, *(PCWSTR *)(a2 + 48)) )
    {
      LODWORD(v5->Ptr) = 3;
LABEL_13:
      if ( v4 < 0 )
        goto LABEL_21;
      goto LABEL_14;
    }
    LODWORD(v5->Ptr) = 2;
  }
LABEL_14:
  if ( !LOBYTE(v5[3].Ptr) )
  {
    v4 = sub_1804B8A3C(a1, *(unsigned int *)(a2 + 16));
    if ( v4 >= 0 )
    {
      v9 = GetTickCount64() - (unsigned __int64)v5[12].Ptr;
      if ( v9 <= 0xE290 )
        v10 = 60000 - v9;
      else
        v10 = 2000;
      v4 = sub_180203E58(v10, &pftDueTime);
      if ( v4 >= 0 )
      {
        LOBYTE(v5[3].Ptr) = 1;
        sub_180133920(&v12);
        SetThreadpoolTimer((PTP_TIMER)v5[1].Ptr, &pftDueTime, 0, 0);
      }
    }
  }
LABEL_21:
  sub_180133920(&v12);
  return (unsigned int)v4;
}
