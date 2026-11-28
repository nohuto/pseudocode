/*
 * XREFs of ?RequestOplockOnHandle@COplockProvider@@UEAAJPEAXPEAUIOplockCallback@@@Z @ 0x180519430
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_IssueOplockRequest@COplockProvider@@AEAAJXZ @ 0x180519534 (-_IssueOplockRequest@COplockProvider@@AEAAJXZ.c)
 */

int __fastcall COplockProvider::RequestOplockOnHandle(COplockProvider *this, void *a2, struct IOplockCallback *a3)
{
  int result; // eax
  HANDLE CurrentProcess; // rbx
  HANDLE v8; // rax
  HANDLE EventW; // rax

  result = -2147467259;
  if ( !*((_QWORD *)this + 21) && *((_QWORD *)this + 6) == -1LL )
  {
    CurrentProcess = GetCurrentProcess();
    v8 = GetCurrentProcess();
    if ( DuplicateHandle(v8, a2, CurrentProcess, (LPHANDLE)this + 6, 0, 0, 2u)
      || (result = ResultFromKnownLastError(), result >= 0) )
    {
      if ( (memset_0((char *)this + 144, 0, 0x20uLL),
            EventW = CreateEventW(0LL, 1, 0, 0LL),
            (*((_QWORD *)this + 21) = EventW) == 0LL)
        && (result = ResultFromKnownLastError(), result < 0)
        || (*((_QWORD *)this + 17) = *((_QWORD *)this + 21),
            *((_QWORD *)this + 27) = a3,
            result = COplockProvider::_IssueOplockRequest(this),
            result < 0) )
      {
        *((_QWORD *)this + 27) = 0LL;
      }
    }
  }
  return result;
}
