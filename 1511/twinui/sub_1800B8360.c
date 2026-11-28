/*
 * XREFs of sub_1800B8360 @ 0x1800B8360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char *__fastcall sub_1800B8360(char *a1, char a2)
{
  LPSTREAM *v2; // rsi
  __int64 v5; // r14
  IStream *v7; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v2 = (LPSTREAM *)(a1 + 16);
  *(_QWORD *)a1 = off_1805F0C30;
  if ( *((_QWORD *)a1 + 2) )
  {
    if ( *((_DWORD *)a1 + 10) == GetCurrentThreadId() )
    {
      CoReleaseMarshalData(*v2);
      sub_1800CE624(v2);
    }
    else
    {
      ppv = 0LL;
      sub_1800B27BC((volatile signed __int32 **)&ppv);
      v7 = *v2;
      *v2 = 0LL;
      CoGetInterfaceAndReleaseStream(v7, &iid, &ppv);
      sub_1800B27BC((volatile signed __int32 **)&ppv);
    }
  }
  v5 = *((_QWORD *)a1 + 4);
  if ( v5 )
  {
    *((_QWORD *)a1 + 4) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_1800CE624(v2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
