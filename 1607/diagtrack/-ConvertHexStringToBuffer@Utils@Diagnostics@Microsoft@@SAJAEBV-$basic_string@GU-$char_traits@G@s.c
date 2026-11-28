/*
 * XREFs of ?ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x18012F9D0
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1801306A0 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x180133730 (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ConvertHexStringToBuffer(
        _QWORD *a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  unsigned int v4; // r14d
  unsigned __int64 v7; // rax
  unsigned __int64 v10; // rbp
  unsigned int v11; // r13d
  __int64 v12; // r9
  _QWORD *v13; // r8
  _QWORD *v14; // rdx
  unsigned __int16 v15; // di
  char v16; // bl
  unsigned __int8 v17; // al
  __int64 v18; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  *a4 = 0;
  v7 = a1[2];
  if ( (v7 & 1) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1427,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  else
  {
    v10 = v7 >> 1;
    if ( (unsigned int)(v7 >> 1) <= a3 )
    {
      v11 = 0;
      if ( v7 != 1 )
      {
        v12 = 0LL;
        do
        {
          if ( a1[3] < 8uLL )
            v13 = a1;
          else
            v13 = (_QWORD *)*a1;
          if ( a1[3] < 8uLL )
            v14 = a1;
          else
            v14 = (_QWORD *)*a1;
          v15 = *((_WORD *)v13 + v11 + 1);
          v16 = 16 * Microsoft::Diagnostics::Utils::WideCharToByte(*((_WORD *)v14 + v12));
          v17 = Microsoft::Diagnostics::Utils::WideCharToByte(v15);
          v18 = v4;
          v11 += 2;
          ++v4;
          v12 = v11;
          *(_BYTE *)(v18 + a2) = v16 + v17;
        }
        while ( v11 < (unsigned __int64)(a1[2] - 1LL) );
      }
      *a4 = v10;
      return 0LL;
    }
    else
    {
      return 2147942522LL;
    }
  }
}
