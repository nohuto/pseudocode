/*
 * XREFs of sub_18031E5F0 @ 0x18031E5F0
 * Callers:
 *     sub_18030CEB0 @ 0x18030CEB0 (sub_18030CEB0.c)
 *     sub_18030D040 @ 0x18030D040 (sub_18030D040.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AD0 @ 0x180317AD0 (sub_180317AD0.c)
 *     sub_18031E818 @ 0x18031E818 (sub_18031E818.c)
 *     sub_1803206F8 @ 0x1803206F8 (sub_1803206F8.c)
 *     sub_1803222D0 @ 0x1803222D0 (sub_1803222D0.c)
 *     sub_1803262DC @ 0x1803262DC (sub_1803262DC.c)
 */

char __fastcall sub_18031E5F0(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rax
  char v6; // r13
  char v7; // r14
  bool v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r8
  bool v11; // r15
  __int64 v12; // r14
  DirectUI::Element *v13; // rax
  DirectUI::Element *Parent; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  struct DirectUI::Element *v17; // rdx
  __int64 v19; // [rsp+80h] [rbp+48h] BYREF
  float v20; // [rsp+88h] [rbp+50h] BYREF
  __int64 v21; // [rsp+90h] [rbp+58h]
  __int64 v22; // [rsp+98h] [rbp+60h] BYREF

  v21 = a3;
  LOBYTE(v5) = DirectUI::Element::IsDescendent(
                 *(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)),
                 (struct DirectUI::Element *)*a2);
  v6 = v5;
  if ( *((_DWORD *)a2 + 3) != 2 || *((_BYTE *)a2 + 8) )
  {
    v7 = 0;
    *(_BYTE *)(a1 + 1364) = 0;
  }
  else
  {
    v7 = 1;
  }
  if ( !(_BYTE)v5 || v7 )
  {
    v8 = *((_DWORD *)a2 + 4) == 3;
    LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 8) + 352LL))(a1 + 8);
    v11 = (_BYTE)v5 && (!v6 || !v8 || !*(_BYTE *)(a1 + 1363));
    if ( v7 && !*(_BYTE *)(a1 + 1364) && (!v8 || !*(_BYTE *)(a1 + 1363)) && !v11 )
    {
      LOBYTE(v10) = v8;
      LOBYTE(v5) = sub_18031E818(a1, v9, v10, *a2);
      *((_BYTE *)a2 + 8) = v5;
    }
    v12 = *(_QWORD *)(a1 + 184);
    if ( (!v12 || (v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 32LL))(*(_QWORD *)(a1 + 184))) == 0)
      && !*(_BYTE *)(a1 + 1345) )
    {
      if ( v6 )
      {
        LOBYTE(v5) = DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
        if ( !(_BYTE)v5 )
          LOBYTE(v5) = sub_1803222D0(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)));
      }
      if ( v11 )
      {
        v13 = (DirectUI::Element *)sub_180317AD0(a1);
        Parent = DirectUI::Element::GetParent(v13);
        LOBYTE(v5) = DirectUI::Element::IsDescendent(Parent, (struct DirectUI::Element *)*a2);
        if ( !(_BYTE)v5 )
        {
          v16 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
          if ( *(_QWORD *)(v16 + 408) )
          {
            LOBYTE(v15) = 1;
            LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 520LL))(a1 + 8, v15);
          }
          else
          {
            v17 = (struct DirectUI::Element *)*a2;
            LODWORD(v19) = 0;
            v20 = 0.0;
            v22 = v21;
            sub_1803262DC(v16 + 344, (_DWORD)v17, (unsigned int)&v22, (unsigned int)&v19, (__int64)&v20);
            LODWORD(v19) = (int)*(float *)&v19;
            HIDWORD(v19) = (int)v20;
            LOBYTE(v5) = sub_1803206F8(a1, v19);
          }
          if ( !v6 && *((_DWORD *)a2 + 3) == 1 )
            *(_BYTE *)(a1 + 1364) = 1;
        }
      }
    }
  }
  return v5;
}
