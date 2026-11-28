/*
 * XREFs of PciDevice_QueryInterface @ 0x1C003A5A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008EC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciDevice_QueryInterface(__int64 a1, __int64 a2, __int64 a3)
{
  GUID ***v3; // rbx
  __int64 v4; // r10
  __int64 v6; // r13
  unsigned __int16 v7; // bp
  unsigned __int16 v8; // r15
  _QWORD *v9; // r14
  __int64 v10; // r12
  GUID **v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v15; // esi
  __int16 v16; // ax
  int v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+70h] [rbp+8h]

  v3 = PciInterfaces;
  v4 = *(_QWORD *)(a2 + 32);
  v6 = *(_QWORD *)(a2 + 24);
  v7 = *(_WORD *)(a2 + 18);
  v8 = *(_WORD *)(a2 + 16);
  v9 = *(_QWORD **)(a2 + 8);
  v18 = v4;
  if ( !PciInterfaces[0] )
    return 3221225659LL;
  v10 = *(int *)(a1 + 48);
  while ( 1 )
  {
    v11 = *v3;
    if ( !a3 || *(_DWORD *)a3 != 1147757392 )
      break;
    if ( (*((_BYTE *)v11 + 14) & 1) != 0 )
      goto LABEL_6;
LABEL_9:
    if ( !*++v3 )
      return 3221225659LL;
  }
  v16 = *((_WORD *)v11 + 7);
  if ( (v16 & 2) == 0 || (v16 & 4) != 0 && *(_QWORD *)(a3 + 96) )
    goto LABEL_9;
LABEL_6:
  v12 = *(_QWORD *)&(*v11)->Data1;
  v13 = *v9 - v12;
  if ( *v9 == v12 )
    v13 = v9[1] - *(_QWORD *)(*v11)->Data4;
  if ( v13 || v7 < *((_WORD *)v11 + 5) || v7 > *((_WORD *)v11 + 6) || v8 < *((_WORD *)v11 + 4) )
    goto LABEL_9;
  LOBYTE(v17) = v10 == 0;
  v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, __int64, int))v11[3])(a3, v4, v7, v8, v6, v17);
  if ( v15 < 0 )
  {
    v4 = v18;
    goto LABEL_9;
  }
  (*(void (__fastcall **)(_QWORD))(v6 + 16))(*(_QWORD *)(v6 + 8));
  return (unsigned int)v15;
}
