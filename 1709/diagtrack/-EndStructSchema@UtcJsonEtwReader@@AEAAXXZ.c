/*
 * XREFs of ?EndStructSchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180139F2C
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18013C030 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndStructSchema(UtcJsonEtwReader *this)
{
  __int64 v1; // rdx
  char *v2; // r8
  __int64 ***v3; // rax
  __int64 *****v4; // rcx
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 ****v7; // rcx
  __int64 **v8; // rcx
  __int64 v9; // rax
  __int64 *****v10; // rax
  __int64 ***v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rax
  __int64 *****v14; // r8
  __int64 ***v15; // rax
  __int64 ****v16; // r8
  __int64 **v17; // rax
  __int64 *v18; // rax

  v1 = 0LL;
  if ( (*((_QWORD *)this + 37) || *((_QWORD *)this + 38)) && !*((_DWORD *)this + 9) && !*((_DWORD *)this + 66) )
  {
    v2 = (char *)this + 216;
    v3 = 0LL;
    v4 = (__int64 *****)*((_QWORD *)this + 27);
    v5 = *((_QWORD *)v2 + 4);
    v6 = *((_QWORD *)v2 + 3);
    if ( v4 )
    {
      v7 = *v4;
      if ( v7 )
        v3 = *v7;
    }
    if ( v3 && (v8 = *v3) != 0LL && *v8 )
      v9 = **v8;
    else
      v9 = 0LL;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 8 * ((v6 + v5 - 1) & (*(_QWORD *)(v9 + 16) - 1LL))) + 16LL) )
    {
      v10 = 0LL;
      if ( v2 )
        v10 = *(__int64 ******)v2;
      v11 = 0LL;
      if ( v10 && *v10 )
        v11 = **v10;
      if ( v11 && *v11 && (v12 = **v11) != 0LL )
        v13 = *v12;
      else
        v13 = 0LL;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8) + 8 * ((v6 + v5 - 1) & (*(_QWORD *)(v13 + 16) - 1LL))) + 16LL) == 2 )
      {
        v14 = *(__int64 ******)v2;
        v15 = 0LL;
        if ( v14 )
        {
          v16 = *v14;
          if ( v16 )
            v15 = *v16;
        }
        if ( v15 )
        {
          v17 = *v15;
          if ( v17 )
          {
            v18 = *v17;
            if ( v18 )
              v1 = *v18;
          }
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 8) + 8 * ((v5 - 1 + v6) & (*(_QWORD *)(v1 + 16) - 1LL))) + 16LL) = 3;
      }
    }
    else
    {
      *((_QWORD *)v2 + 4) = v5 - 1;
      if ( v5 == 1 )
        *((_QWORD *)v2 + 3) = 0LL;
    }
  }
}
