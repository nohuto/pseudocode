/*
 * XREFs of McGenEventWriteUM @ 0x180037870
 * Callers:
 *     McTemplateU0qqd @ 0x1800378E0 (McTemplateU0qqd.c)
 *     McTemplateU0Q4 @ 0x180039FB8 (McTemplateU0Q4.c)
 *     McTemplateU0z @ 0x1800553E0 (McTemplateU0z.c)
 *     McTemplateU0xxqqq @ 0x18005E390 (McTemplateU0xxqqq.c)
 *     McTemplateU0q @ 0x18006E340 (McTemplateU0q.c)
 *     McTemplateU0t @ 0x180078D74 (McTemplateU0t.c)
 *     McTemplateU0zq @ 0x1800ABC60 (McTemplateU0zq.c)
 *     McTemplateU0zqq @ 0x1800ABCFC (McTemplateU0zqq.c)
 *     McTemplateU0zqqq @ 0x1800ABD9C (McTemplateU0zqqq.c)
 *     McTemplateU0jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31 @ 0x1800DC970 (McTemplateU0jjzqqqqqqqqqqczzzzzzzzzzzzzzzzzqNR31.c)
 *     McTemplateU0jxqNR2j @ 0x1800E818C (McTemplateU0jxqNR2j.c)
 *     McTemplateU0qqqqzr3 @ 0x180153D4C (McTemplateU0qqqqzr3.c)
 *     McTemplateU0qqzr1qzr3qqqqpqqzr11 @ 0x180153DFC (McTemplateU0qqzr1qzr3qqqqpqqzr11.c)
 *     McTemplateU0qqzr1qzr3qqqxqpqqqzr13q @ 0x180153F50 (McTemplateU0qqzr1qzr3qqqxqpqqqzr13q.c)
 *     McTemplateU0qqzr1qzr3qqxqpqqzr11q @ 0x1801540F0 (McTemplateU0qqzr1qzr3qqxqpqqzr11q.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall McGenEventWriteUM(
        REGHANDLE *a1,
        EVENT_DESCRIPTOR *p_EventDescriptor,
        ULONG a3,
        _EVENT_DATA_DESCRIPTOR *a4)
{
  unsigned __int16 *v4; // r11
  char v5; // bl
  _EVENT_DATA_DESCRIPTOR *v6; // r10
  EVENT_DESCRIPTOR v7; // xmm0
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+20h] [rbp-18h] BYREF

  v4 = (unsigned __int16 *)a1[1];
  v5 = 0;
  v6 = a4;
  if ( v4 )
  {
    *(_QWORD *)a4 = v4;
    *((_DWORD *)a4 + 2) = *v4;
    *((_DWORD *)a4 + 3) = 2;
  }
  else
  {
    --a3;
    v5 = 12;
    v6 = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a4 + 16) & -(__int64)(a3 != 0));
  }
  if ( p_EventDescriptor->Channel == v5 )
  {
    v7 = *p_EventDescriptor;
    p_EventDescriptor = &EventDescriptor;
    EventDescriptor = v7;
    EventDescriptor.Channel = v4 != 0LL ? 0xC : 0;
  }
  return EventWrite(*a1, p_EventDescriptor, a3, v6);
}
