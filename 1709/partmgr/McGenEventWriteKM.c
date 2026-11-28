/*
 * XREFs of McGenEventWriteKM @ 0x1C000578C
 * Callers:
 *     McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb @ 0x1C0004F1C (McTemplateK0qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb.c)
 *     McTemplateK0pxxc @ 0x1C0009904 (McTemplateK0pxxc.c)
 *     McTemplateK0qq @ 0x1C000C188 (McTemplateK0qq.c)
 *     McTemplateK0qqq @ 0x1C000C1FC (McTemplateK0qqq.c)
 *     McTemplateK0pxxxqcc @ 0x1C000CC2C (McTemplateK0pxxxqcc.c)
 *     McTemplateK0xxx @ 0x1C000CCE8 (McTemplateK0xxx.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWriteKM(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        _EVENT_DATA_DESCRIPTOR *a5)
{
  unsigned __int16 *v5; // r10
  char v6; // bl
  _EVENT_DATA_DESCRIPTOR *UserData; // rdx
  EVENT_DESCRIPTOR v10; // xmm0
  EVENT_DESCRIPTOR v11; // [rsp+30h] [rbp-18h] BYREF

  v5 = (unsigned __int16 *)qword_1C0015008;
  v6 = 0;
  if ( qword_1C0015008 )
  {
    UserData = a5;
    *(_QWORD *)a5 = qword_1C0015008;
    *((_DWORD *)a5 + 2) = *v5;
    *((_DWORD *)a5 + 3) = 2;
  }
  else
  {
    --a4;
    v6 = 12;
    UserData = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a5 + 16) & -(__int64)(a4 != 0));
  }
  if ( a2->Channel == v6 )
  {
    v10 = *a2;
    a2 = &v11;
    v11 = v10;
    v11.Channel = v5 != 0LL ? 0xC : 0;
  }
  return EtwWrite(Microsoft_Windows_Partition_Context, a2, a3, a4, UserData);
}
