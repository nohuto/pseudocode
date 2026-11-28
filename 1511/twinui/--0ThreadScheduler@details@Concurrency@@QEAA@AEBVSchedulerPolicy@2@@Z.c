/*
 * XREFs of ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z @ 0x1800C1EB8
 * Callers:
 *     sub_18013BDFC @ 0x18013BDFC (sub_18013BDFC.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_180143FE8 @ 0x180143FE8 (sub_180143FE8.c)
 */

// Hidden C++ exception states: #wind=8
RTL_SRWLOCK *__fastcall Concurrency::details::ThreadScheduler::ThreadScheduler(
        RTL_SRWLOCK *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  sub_180143FE8(this, a2);
  this->Ptr = off_180606E48;
  this[2].Ptr = off_180604348;
  this[3].Ptr = off_180607C20;
  this[8].Ptr = off_180604FB0;
  this[9].Ptr = off_1806052A0;
  this[10].Ptr = off_180606E70;
  this[11].Ptr = off_180607C00;
  this[12].Ptr = off_180607C40;
  this[13].Ptr = off_180607BE0;
  this[14].Ptr = off_180606E98;
  this[16].Ptr = 0LL;
  this[17].Ptr = 0LL;
  this[18].Ptr = 0LL;
  this[19].Ptr = 0LL;
  this[20].Ptr = 0LL;
  this[21].Ptr = 0LL;
  LODWORD(this[22].Ptr) = 0;
  HIDWORD(this[22].Ptr) = 0;
  LODWORD(this[23].Ptr) = 0;
  HIDWORD(this[23].Ptr) = 0;
  LODWORD(this[24].Ptr) = _InterlockedIncrement(&dword_18075A1E4);
  sub_18009DAEC(this + 25);
  LOBYTE(this[31].Ptr) = 0;
  return this;
}
