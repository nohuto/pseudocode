/*
 * XREFs of McGenEventWriteUM @ 0x1800AFA04
 * Callers:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     McTemplateU0zz @ 0x1800B8D50 (McTemplateU0zz.c)
 *     McTemplateU0zddd @ 0x1801981F0 (McTemplateU0zddd.c)
 *     McTemplateU0qpxxxq @ 0x1801D7284 (McTemplateU0qpxxxq.c)
 *     McTemplateU0qq @ 0x1801D7334 (McTemplateU0qq.c)
 *     McTemplateU0zppqq @ 0x1801D7398 (McTemplateU0zppqq.c)
 *     McTemplateU0zd @ 0x180230AA8 (McTemplateU0zd.c)
 *     McTemplateU0zttt @ 0x18023CC7C (McTemplateU0zttt.c)
 *     McTemplateU0qz @ 0x180260F5C (McTemplateU0qz.c)
 *     McTemplateU0zq @ 0x18028AB74 (McTemplateU0zq.c)
 *     McTemplateU0qqq @ 0x1802B404C (McTemplateU0qqq.c)
 *     McTemplateU0t @ 0x1802B40B8 (McTemplateU0t.c)
 *     McTemplateU0xggg @ 0x1802B4110 (McTemplateU0xggg.c)
 *     McTemplateU0j @ 0x1803575D4 (McTemplateU0j.c)
 *     McTemplateU0xq @ 0x18035EEDC (McTemplateU0xq.c)
 *     McTemplateU0xx @ 0x18035EF4C (McTemplateU0xx.c)
 *     McTemplateU0xxx @ 0x18035EFB0 (McTemplateU0xxx.c)
 *     McTemplateU0xxxxxx @ 0x18035F028 (McTemplateU0xxxxxx.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 *     McTemplateU0zzz @ 0x180374F10 (McTemplateU0zzz.c)
 *     McTemplateU0jqj @ 0x180382938 (McTemplateU0jqj.c)
 *     McTemplateU0jqjqqqq @ 0x1803829A4 (McTemplateU0jqjqqqq.c)
 *     McTemplateU0zzq @ 0x1803865A8 (McTemplateU0zzq.c)
 *     McTemplateU0qd @ 0x1803F26A4 (McTemplateU0qd.c)
 *     McTemplateU0xxq @ 0x180414584 (McTemplateU0xxq.c)
 *     McTemplateU0qdddd @ 0x18044E214 (McTemplateU0qdddd.c)
 *     McTemplateU0zqq @ 0x18044E2B4 (McTemplateU0zqq.c)
 *     McTemplateU0dxxxzz @ 0x180451D04 (McTemplateU0dxxxzz.c)
 *     McTemplateU0zqqq @ 0x1804C23F8 (McTemplateU0zqqq.c)
 *     McTemplateU0jq @ 0x1804C4F7C (McTemplateU0jq.c)
 *     McTemplateU0jz @ 0x1804C4FE0 (McTemplateU0jz.c)
 *     McTemplateU0jzqqzzz @ 0x1804C5068 (McTemplateU0jzqqzzz.c)
 *     McTemplateU0jzzzq @ 0x1804C5E3C (McTemplateU0jzzzq.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

ULONG __fastcall McGenEventWriteUM(__int64 a1, const EVENT_DESCRIPTOR *a2, ULONG a3, _EVENT_DATA_DESCRIPTOR *a4)
{
  char v5; // r11
  unsigned __int16 *v6; // rdx
  EVENT_DESCRIPTOR v8; // xmm0
  EVENT_DESCRIPTOR v9; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  v6 = (unsigned __int16 *)qword_1805EE988;
  if ( qword_1805EE988 )
  {
    *(_QWORD *)a4 = qword_1805EE988;
    *((_DWORD *)a4 + 2) = *v6;
    *((_DWORD *)a4 + 3) = 2;
  }
  else
  {
    --a3;
    v5 = 12;
    a4 = (_EVENT_DATA_DESCRIPTOR *)(((unsigned __int64)a4 + 16) & -(__int64)(a3 != 0));
  }
  if ( a2->Channel == v5 )
  {
    v8 = *a2;
    a2 = &v9;
    v9 = v8;
    v9.Channel = v6 != 0LL ? 0xC : 0;
  }
  return EtwEventWrite(Microsoft_Windows_Shell_Core_Provider_Context, a2, a3, a4);
}
